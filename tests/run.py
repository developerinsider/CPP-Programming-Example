#!/usr/bin/env python3
"""Tests every example with a modern compiler and in the real Turbo C++ 3.0, without a window.

  python3 tests/run.py                 test all examples
  python3 tests/run.py prime loops/    test only the examples whose path contains one of the words
  python3 tests/run.py --write         also write the real screens into the Output comments
  python3 tests/run.py --modern        leave out Turbo C++

Each example must compile without a warning. Then it runs in a terminal with the input from
programs.json, and the screen must be the same as in the comment Output at the end of the file.
Its version in the folder Turbo must compile in Turbo C++ without a warning and print the same.
KF.C types the input there like a reader and photographs the screen.

This needs macOS or Linux. CXX names another compiler than c++. DOSBOX and TURBOC3 name another
DOSBox Staging or another Turbo C++ folder. The default is the Turbo C++ app for macOS from
https://developerinsider.co/turbocpp/. Your files are never changed without --write."""
import argparse, json, os, pty, re, select, shutil, struct, subprocess, sys, tempfile, time
from concurrent.futures import ThreadPoolExecutor

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
APP = "/Applications/TurboCPP.app/Contents/"
DOSBOX = os.environ.get("DOSBOX", APP + "Helpers/DOSBox Staging.app/Contents/MacOS/dosbox")
TURBOC3 = os.environ.get("TURBOC3", APP + "Resources/TURBOC3")
CXX = os.environ.get("CXX", "c++")
CONFIG = """[sdl]
output = texture
texture_renderer = software
[dosbox]
startup_verbosity = quiet
[cpu]
cpu_cycles = max
cpu_cycles_protected = max
[mixer]
nosound = true
"""
TYPE, WAIT, PHOTO, IDLE = 1, 2, 3, 4
ENTER, SPACE = 0x1C0D, 0x3920
LONGEST_LINE = 68  # fits on a phone and in the editor of Turbo C++


def read(path):
    with open(os.path.join(ROOT, path), encoding="ascii") as file:
        return file.read()


def write(path, text):
    with open(os.path.join(ROOT, path), "w", encoding="ascii", newline="\n") as file:
        file.write(text)


def output_comment(screens):
    several = len(screens) > 1
    parts = [("Run %d\n" % (n + 1) if several else "") + "\n".join(lines) for n, lines in enumerate(screens)]
    return "\n/*\nOutput\n\n" + "\n\n".join(parts) + "\n*/\n"


def without_output(text):
    return re.sub(r"\n/\*\nOutput\n.*?\n\*/\n$", "", text, flags=re.S)


def trimmed(text):
    lines = [line.rstrip() for line in text.split("\n")]
    while lines and not lines[-1]:
        lines.pop()
    return lines


def play(program, folder, lines):
    """Runs a program in a terminal, so that the typed text stands where a reader sees it. Returns the
    screen, or a message if something is wrong."""
    child, terminal = pty.fork()
    if child == 0:
        os.chdir(folder)
        os.execv(program, [program])
    shown, waiting, end = b"", list(lines), time.time() + 12
    quiet, asked = 0, False
    while True:
        if time.time() > end:
            os.kill(child, 9)
            os.waitpid(child, 0)
            return None, "does not end. It waits for more input than programs.json has."
        ready, _, _ = select.select([terminal], [], [], 0.06)
        if ready:
            try:
                part = os.read(terminal, 65536)
            except OSError:
                break
            if not part:
                break
            shown, quiet, asked = shown + part, 0, True
            continue
        quiet += 1
        # Type only when the program has asked for something and is silent.
        if waiting and shown and (quiet >= 2 and asked or quiet >= 15):
            os.write(terminal, (waiting.pop(0) + "\n").encode())
            quiet, asked = 0, False
    _, status = os.waitpid(child, 0)
    os.close(terminal)
    if status:
        return None, "ends with an error (%d)." % status
    if waiting:
        return None, "did not read %s." % waiting
    return trimmed(shown.decode().replace("\r", "")), None


def modern(path, example):
    """Compiles an example with a modern compiler and returns the screens of all runs."""
    with tempfile.TemporaryDirectory(prefix="cpp-") as folder:
        program = os.path.join(folder, "program")
        call = [CXX, "-std=c++17", "-Wall", "-Wextra", "-Werror", "-pedantic", "-o", program, os.path.join(ROOT, path)]
        compiled = subprocess.run(call, capture_output=True, text=True)
        if compiled.returncode:
            return None, compiled.stderr.strip()[:800]
        screens = []
        for run in example["show"]:
            for name, text in example.get("files", {}).items():
                with open(os.path.join(folder, name), "w") as file:
                    file.write(text)
            lines, problem = play(program, folder, run.get("type", []))
            if problem:
                return None, problem
            screens.append(lines)
        return screens, None


def dosbox(drive, commands, limit):
    """Runs DOS commands. Returns False if they do not end in time."""
    call = [DOSBOX, "--conf", drive + "/dosbox.conf", "--noprimaryconf", "--nolocalconf"]
    for command in ["mount c " + drive, "c:", "set PATH=C:\\TURBOC3\\BIN;Z:\\", *commands, "exit"]:
        call += ["-c", command]
    quiet = dict(os.environ, SDL_VIDEODRIVER="dummy", SDL_AUDIODRIVER="dummy")
    try:
        subprocess.run(call, env=quiet, cwd=drive, timeout=limit, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
        return True
    except subprocess.TimeoutExpired:
        return False


def script(lines):
    """The script for KF: type each line when the program waits, take a photo at the end, press a key."""
    codes = [IDLE, 0]
    for line in lines:
        codes += [IDLE, 0]
        for letter in line:
            codes += [TYPE, ord(letter)]
        codes += [TYPE, ENTER]
    codes += [IDLE, 0, PHOTO, 0, TYPE, SPACE]
    return struct.pack("<%dH" % len(codes), *codes)


def photo(path):
    """The lines of a text screen."""
    with open(path, "rb") as file:
        data = file.read()
    columns, rows, body = data[3], data[4] + 1, data[8:]
    lines = [body[row * columns * 2:(row + 1) * columns * 2:2].decode("cp437").replace("\0", " ") for row in range(rows)]
    return trimmed("\n".join(lines))


def turbo(drive, number, path, example):
    """Compiles a file of the folder Turbo in the real Turbo C++ and returns the screens of all runs."""
    folder, runs = "T%03d" % number, example["show"]
    place = os.path.join(drive, folder)
    os.makedirs(place + "/FILES")
    name = os.path.basename(path)
    with open(os.path.join(place, name), "w", encoding="ascii", newline="\r\n") as file:
        file.write(read(path))
    for own, text in example.get("files", {}).items():
        with open(os.path.join(place, "FILES", own.upper()), "w", newline="\r\n") as file:
            file.write(text)
    commands = ["echo off", "cd \\" + folder, "tcc -ePROG.EXE %s > CPP.TXT" % name, "config -set cpu_cycles=20000"]
    for n, run in enumerate(runs):
        with open(place + "/K%d.KEY" % n, "wb") as file:
            file.write(script(run.get("type", [])))
        # Every run starts with the same files
        commands += ["del *.TXD > NUL", *("copy FILES\\%s . > NUL" % own.upper() for own in example.get("files", {}))]
        commands += ["cls", "\\KF K%d.KEY C:\\%s\\R%d_#.BIN" % (n, folder, n), "PROG.EXE"]
    ended = dosbox(drive, commands, 14 + 4 * len(runs))
    with open(place + "/CPP.TXT", encoding="cp437") as file:
        messages = [line.strip() for line in file if re.search(r"\b(Error|Warning|Fatal)\b", line)]
    if messages:
        return None, "\n".join(messages[:8])
    if not ended:
        return None, "does not end. It waits for more input than programs.json has."
    photos = [place + "/R%d_0.BIN" % n for n in range(len(runs))]
    for n, file in enumerate(photos):
        if not os.path.exists(file):
            return None, "run %d shows nothing." % (n + 1)
    return [photo(file) for file in photos], None


def same(screen, shown):
    """A screen of Turbo C++ has 25 lines, so only the end of a longer output is left on it."""
    return screen[-len(shown):] == shown if len(shown) >= 23 else screen == shown


def test(drive, number, path, example, options):
    problems = []
    old = "Turbo/%s.CPP" % example["turbo"] if "turbo" in example else None
    for file in filter(None, [path, old]):
        if max(map(len, without_output(read(file)).split("\n"))) > LONGEST_LINE:
            problems.append("%s has a line with more than %d characters." % (file, LONGEST_LINE))
    screens, problem = modern(path, example)
    if problem:
        return problems + [problem]
    wanted = {path: screens}
    if old and not options.modern:
        shown, problem = turbo(drive, number, old, example)
        if problem:
            return problems + ["%s: %s" % (old, problem)]
        if example.get("differs"):
            wanted[old] = shown
        else:
            wanted[old] = screens
            for n, (screen, other) in enumerate(zip(screens, shown)):
                if not same(screen, other):
                    problems.append("run %d of %s prints something else:\n%s" % (n + 1, old, "\n".join(other)))
    for file, lines in wanted.items():
        source = read(file)
        text = without_output(source) + output_comment(lines)
        if text != source and options.write and not problems:
            write(file, text)
        elif text != source:
            problems.append("the Output comment of %s differs from the real screen. Use --write to update it.\n%s"
                            % (file, "\n".join(line for screen in lines for line in screen)))
    return problems


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("words", nargs="*")
    parser.add_argument("--write", action="store_true")
    parser.add_argument("--modern", action="store_true")
    options = parser.parse_args()
    if not options.modern:
        for needed in (DOSBOX, TURBOC3 + "/BIN/TCC.EXE"):
            if not os.path.exists(needed):
                sys.exit("Not found: %s\nInstall Turbo C++ from https://developerinsider.co/turbocpp/, set DOSBOX "
                         "and TURBOC3, or leave it out with --modern." % needed)

    examples = json.load(open(HERE + "/programs.json"))
    sources = {os.path.relpath(os.path.join(folder, name), ROOT).replace(os.sep, "/")
               for folder, _, names in os.walk(ROOT) for name in names
               if name.lower().endswith(".cpp") and folder != HERE and ".git" not in folder}
    known = list(examples) + ["Turbo/%s.CPP" % example["turbo"] for example in examples.values() if "turbo" in example]
    failed = 0
    for path in sorted(sources ^ set(known)):
        failed += 1
        print("FAIL  %s  %s" % (path, "has no entry in programs.json." if path in sources else "does not exist."))
    for path in sorted({path for path in known if known.count(path) > 1}):
        failed += 1
        print("FAIL  %s  is used by two examples." % path)
    for path in known:
        if path.startswith("Turbo/") and not re.fullmatch(r"Turbo/[A-Z0-9]{1,8}\.CPP", path):
            failed += 1
            print("FAIL  %s  is not a DOS file name." % path)

    chosen = [path for path in examples if path in sources and (not options.words or any(word.lower() in path.lower() for word in options.words))]
    started = time.time()
    with tempfile.TemporaryDirectory(prefix="turbocpp-") as drive:
        if not options.modern:
            shutil.copytree(TURBOC3, drive + "/TURBOC3")
            shutil.copy(HERE + "/KF.C", drive)
            with open(drive + "/dosbox.conf", "w") as file:
                file.write(CONFIG)
            if not dosbox(drive, ["tcc KF.C > KF.TXT"], 30) or not os.path.exists(drive + "/KF.EXE"):
                sys.exit("KF.C could not be compiled.")
        with ThreadPoolExecutor(5) as pool:
            work = [pool.submit(test, drive, n, path, examples[path], options) for n, path in enumerate(chosen)]
            for path, result in zip(chosen, work):
                problems = result.result()
                failed += bool(problems)
                print("%s  %s" % ("FAIL" if problems else "ok  ", path), *problems, sep="\n      " if problems else "", flush=True)
    print("\n%d examples, %d with problems, %d seconds." % (len(chosen), failed, time.time() - started))
    sys.exit(bool(failed))


if __name__ == "__main__":
    main()
