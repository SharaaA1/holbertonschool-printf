# holbertonschool-printf

## Project Description
A custom implementation of the standard C `printf` function, developed as part of the Holberton School low-level programming curriculum. The `_printf` function produces output according to a format string and writes directly to standard output (`stdout`), returning the total number of characters printed (excluding the null byte).

### Supported Conversion Specifiers
| Specifier | Description |
| :---: | :--- |
| `%c` | Prints a single character |
| `%s` | Prints a string of characters |
| `%%` | Prints a literal percent sign |
| `%d` | Prints a signed decimal integer |
| `%i` | Prints a signed integer in base 10 |

## Collaboration & Task Division
This project was developed collaboratively by **Sharaa Abdullah Al-Shahrani (`SharaaA1`)** and **Layan Alabdi (`layansaeed76-dotcom`)**. Responsibilities were divided as follows:

* **Task 0 (`%c`, `%s`, `%%`):** Implemented by **Sharaa Abdullah (`SharaaA1`)** — set up the repository structure, `main.h` header, `_putchar.c`, and core `_printf` parsing logic for characters, strings, and literal percent signs.
* **Task 1 (`%d`, `%i`):** Implemented by **Layan Alabdi (`layansaeed76-dotcom`)** — added integer conversion handling (`print_int` and `print_unsigned` helper functions) for signed decimal integers.
* **Integration & Workflow:** Task 1 was initially developed in a separate repository; it was then migrated into a dedicated branch (`task-1-printf-d-i`), reviewed, and merged into `main` via **Pull Request #1** in this single shared repository so that the entire codebase is unified, clean, and tested together.

## Requirements and Constraints
* Allowed editors: `vi`, `vim`, `emacs`
* Compiled on Ubuntu 20.04 LTS using `gcc` with strict flags (`-Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format`)
* Follows the **Betty** coding style (`betty-style.pl` and `betty-doc.pl`)
* No global variables are used
* No more than 5 functions per file
* All header files are include-guarded (`main.h`)
* All files end with a new line
* No `main.c` file is included in the root directory

### Authorized Functions and Macros
`write`, `malloc`, `free`, `va_start`, `va_end`, `va_copy`, `va_arg`

## Files
* `main.h` — Header file containing function prototypes and include guards
* `_printf.c` — Core `_printf` implementation and helper functions for format specifiers
* `_putchar.c` — Writes a single character to `stdout` using `write`
* `POST.md` — Technical blog post for the AI-Assisted Code Reviewer project

## Compilation and Usage
To compile the project with your own test file (e.g., `main.c`):

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c -o printf_test
./printf_test
```
## Examples and Testing Notes
Example `main.c` test (do not keep `main.c` in the root directory when submitting):

```c
#include "main.h"
#include <limits.h>

int main(void)
{
    int len;

    len = _printf("Character:[%c]\n", 'H');
    _printf("String:[%s]\n", "Hello, Holberton!");
    _printf("Percent:[%%]\n");
    _printf("Negative:[%d]\n", -762534);
    _printf("Integer:[%i]\n", 2026);
    _printf("Length:[%d]\n", len);
    return (0);
}
