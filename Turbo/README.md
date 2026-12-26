# Versions for Turbo C++

The same programs as in the other folders, changed so that Turbo C++ 3.0 accepts them. The lists of the [topics](../README.md) have a link that opens each one in the [Turbo C++ app](https://developerinsider.co/turbocpp/). File names have up to 8 letters, because DOS does not allow more.

| C++ today | Turbo C++ 3.0 |
|---|---|
| `#include <iostream>` | `#include <iostream.h>` |
| `using namespace std;` | leave it out |
| `bool`, `true` and `false` | `int`, `1` and `0` |
| `string` | an array of `char` |
| `nullptr` | `0` |
| `template <typename T>` | `template <class T>` |
| `override` | leave it out |
| `for (int i = 0; ...)` twice in one function | write `int` only the first time |

At the start, `clrscr()` clears the output of the program before. At the end, `getch()` waits for a key, so that you can read the output.
