<h1>
  <a href="https://developerinsider.co/cpp-programming-language-example-by-topics/">
    <picture>
      <source media="(prefers-color-scheme: dark)" srcset="https://raw.githubusercontent.com/developerinsider/CPP-Programming-Example/HEAD/.github/banner-dark.png">
      <img alt="C++ Programming Examples" src="https://raw.githubusercontent.com/developerinsider/CPP-Programming-Example/HEAD/.github/banner-light.png">
    </picture>
  </a>
</h1>

94 small C++ programs for beginners, from Hello World to Tic Tac Toe. Each one is explained in simple words on [developerinsider.co](https://developerinsider.co/cpp-programming-language-example-by-topics/). All of them were compiled and run with a modern compiler, and 77 also in Turbo C++ 3.0.

| Topic | Programs |
|---|---|
| [First programs](Basics/README.md) | 11 |
| [Decisions with if and switch](Decisions/README.md) | 8 |
| [Loops](Loops/README.md) | 12 |
| [Star and number patterns](Patterns/README.md) | 4 |
| [Functions and recursion](Functions/README.md) | 7 |
| [Arrays](Arrays/README.md) | 8 |
| [Strings](Strings/README.md) | 6 |
| [Pointers and memory](Pointers/README.md) | 5 |
| [Classes and objects](Classes/README.md) | 10 |
| [Inheritance and virtual functions](Inheritance/README.md) | 8 |
| [Templates](Templates/README.md) | 2 |
| [Files](Files/README.md) | 3 |
| [Today's C++](Modern/README.md) | 6 |
| [Small projects](Projects/README.md) | 4 |

## All programs as a PDF

[cpp-programs-with-output.pdf](cpp-programs-with-output.pdf) is a free book with all 83 examples of the website and their real output: 96 pages, ready to print, with a table of contents. It prints 77 programs in their version for Turbo C++, and page 2 shows how to change them for a modern compiler. [About the book](https://developerinsider.co/cpp-programs-pdf/)

## Run a program

- **On your computer:** you need a [free C++ compiler](https://developerinsider.co/cpp-download-for-windows/). With GCC or Clang, type this in the folder of the repository:

  ```bash
  g++ Loops/prime.cpp -o prime
  ./prime
  ```

- **In Turbo C++:** click **Open in Turbo C++** in the list of a topic. This needs the free [Turbo C++ app](https://developerinsider.co/turbocpp/) for Windows or macOS. Press **Ctrl+F9** to run the program.

The last comment of each program, **Output**, shows what it really prints.

## Two versions of each program

Turbo C++ is from 1992, before C++ had a standard. It does not know `bool`, `string` or `using namespace std;`. So the folder [Turbo](Turbo/README.md) has its own version of each program. Only the programs in [Modern](Modern/README.md) have none, because they show newer parts of C++, such as `vector` and lambdas.

## Test the programs

```bash
python3 tests/run.py
```

This compiles every program with all warnings switched on, types the input from [tests/programs.json](tests/programs.json) and compares the screen with the **Output** comment. Then it does the same with the version for Turbo C++, in the real Turbo C++. It runs in the background without a window and needs Python 3 on macOS or Linux, and the Turbo C++ app. Without the app, use `python3 tests/run.py --modern`.

## Add a program

1. Save it in the folder of its topic, for example `Loops/prime.cpp`.
2. Save its version for Turbo C++ in `Turbo`. Use a DOS file name: up to 8 capital letters or digits, then `.CPP`.
3. Keep every line at 68 characters or less, so that it fits on a phone and in the Turbo C++ editor.
4. Add both names and the input to `tests/programs.json`.
5. Run `python3 tests/run.py --write name`. This writes the real screen into the **Output** comments.
6. Add it to the list in the README of its folder.

Do not rename or move a program. The website opens it by its path.
