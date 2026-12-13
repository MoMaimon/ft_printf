*This project has been created as part of the 42 curriculum by mabd-elh.*

# ft_printf

## Description

**ft_printf** is a C programming project from the 42 curriculum whose goal is to recode the standard C library function `printf()` into a static library named `libftprintf.a`. 

### Supported Conversions (Mandatory)
| Specifier | Output Description |
| :--- | :--- |
| `%c` | Prints a single character. |
| `%s` | Prints a null-terminated string (outputs `(null)` if the pointer is `NULL`). |
| `%p` | Prints a `void *` pointer address in lowercase hexadecimal format prefixed with `0x`. |
| `%d` | Prints a signed decimal (base 10) integer. |
| `%i` | Prints a signed integer in base 10. |
| `%u` | Prints an unsigned decimal (base 10) integer. |
| `%x` | Prints an unsigned integer in lowercase hexadecimal (base 16) format. |
| `%X` | Prints an unsigned integer in uppercase hexadecimal (base 16) format. |
| `%%` | Prints a literal percent sign (`%`). |

### Bonus Features
The bonus implementation extends `ft_printf()` with full support for format flags, minimum field width, and precision across conversions:
- **Flags:** `-` (left-justify), `0` (zero-padding), `#` (alternate form `0x`/`0X`), `+` (explicit `+` sign for positive numbers), and `' '` (leading space for positive numbers).
- **Field Minimum Width & Precision (`.`):** Handles combinations of width, precision, and flag precedence rules.

---

## Instructions

### Prerequisites
- A C compiler (`cc`, `gcc`, or `clang`)
- `make` and `ar`
- Unix-like environment (Linux / macOS)

### Compilation

1. **Clone the repository:**
   ```bash
   git clone https://github.com/MoMaimon/ft_printf.git ft_printf
   cd ft_printf
   ```

2. **Build the mandatory library (`libftprintf.a`):**
   ```bash
   make
   ```
   This compiles `libft` first via its internal `Makefile`, compiles the mandatory source files in `src/`, and archives everything into `libftprintf.a` at the root of the repository using `ar`.

3. **Build with bonus support:**
   ```bash
   make bonus
   ```
   This builds `libftprintf.a` using the bonus implementation in `bonus/`.

4. **Makefile Utility Rules:**
   - `make clean` — Removes all object files (`.o`).
   - `make fclean` — Removes all object files and `libftprintf.a`.
   - `make re` — Performs `fclean` followed by `all`.

### Usage in Your C Code

Include the header file in your C source file:
```c
#include "ft_printf.h"

int main(void)
{
    int count;

    count = ft_printf("Hello %s! Hex: %#x | Ptr: %p\n", "42", 255, &count);
    ft_printf("Printed %d characters.\n", count);
    return (0);
}
```

## Algorithm and Data Structure

### 1. Single-Pass Format Parsing Algorithm
`ft_printf()` processes the format string in a single linear pass ($O(n)$ time complexity, where $n$ is the length of `format`):
1. **Initialization:** `va_start` initializes the `va_list` argument pointer to step through variadic arguments supplied after `const char *format`.
2. **Character Scanning:** Each character in `format` is inspected sequentially:
   - Ordinary characters are written directly to standard output (`fd = 1`) via `write()`, incrementing the running character count.
   - When `'%'` is encountered, the parser inspects the subsequent characters to identify the conversion specifier (and, in the bonus version, parses flags, minimum width, and precision).
3. **Type Promotion & Extraction:** Because C applies *default argument promotions* to variadic arguments (e.g., `char` is promoted to `int`), arguments are extracted with their promoted types via `va_arg` (such as `va_arg(ap, int)` for `%c`).
4. **Error Handling & Cleanup:** If `write()` returns `-1` at any point, execution terminates early, cleans up `va_end`, and returns `-1` to match standard `printf()` error behavior.

### 2. Format State Structure (Bonus: `fmt_bonus.c` & `flags_utils_bonus.c`)
In the bonus part, parsing multiple interacting flags (`-`, `0`, `.`, `#`, `+`, `' '`) and numeric width/precision values requires tracking state across helper functions:
- **Design:** A dedicated `struct` stores the parsed boolean flags, width, precision, and specifier character for each `%` sequence.
- **Justification:**
  - **42 Norm Compliance:** The Norm restricts functions to a maximum of 4 parameters. Passing a single pointer to a format `struct` avoids parameter bloat and eliminates the need for global variables.
  - **Clean Precedence Resolution:** Once populated, flag overrides (e.g., `-` overriding `0`, `+` overriding `' '`, precision overriding `0` on numeric conversions) are resolved deterministically before output padding is computed.


---

## Resources

### References
- **Manual Pages:**
  - [`printf(3)` — Linux Manual Page](https://man7.org/linux/man-pages/man3/printf.3.html): Reference specification for format specifiers, flags, precision, and return values.
  - [`stdarg(3)` — Linux Manual Page](https://man7.org/linux/man-pages/man3/stdarg.3.html): Official documentation for `va_list`, `va_start`, `va_arg`, `va_copy`, and `va_end`.
- **Video Tutorials:**
  - [What are variadic functions (`va_list`) in C? — CodeVault](https://www.youtube.com/watch?v=oDC208zvsdg): Visual walkthrough of variadic function mechanics in C.
- **Articles & Technical Discussions:**
  - [Variadic Functions in C — GeeksforGeeks](https://www.geeksforgeeks.org/c/variadic-functions-in-c/): Overview and examples of variadic argument traversal.
  - [Difference between `%d` and `%i` format specifier in C — GeeksforGeeks](https://www.geeksforgeeks.org/c/difference-d-format-specifier-c-language/): Explanation of `%d` vs `%i` behavior in `printf` vs `scanf`.
  - [Size of Pointers in C — GeeksforGeeks](https://www.geeksforgeeks.org/c/size-of-pointers-in-c/): Understanding pointer sizes across architectures for `%p`.
  - [Global Variables in C — GeeksforGeeks](https://www.geeksforgeeks.org/c/global-variables-in-c/): Scope and state management considerations in C.
  - [Are `va_arg` arguments stored in stack or heap memory? — Stack Overflow](https://stackoverflow.com/questions/57164562/are-va-arg-arguments-to-functions-stored-in-stack-or-heap-memory): Low-level insight into calling conventions and argument passing.
  - [`char` type in `va_arg` — Stack Overflow](https://stackoverflow.com/questions/28054194/char-type-in-va-arg): Explanation of default argument promotions (`char` promoted to `int`).
  - [What is a dispatch table and how can I implement it in C? — Stack Overflow](https://stackoverflow.com/questions/62027943/what-is-a-dispatch-table-how-can-i-implement-it-in-c): Design pattern reference for implementing the specifier dispatch table.

### AI Usage
In accordance with the 42 AI guidelines, AI assistance was used strictly as a learning and documentation aid rather than a code generator:
- **Documentation:** Structuring and formatting this `README.md` file to align with the project's architecture and subject requirements.

All C source code, Makefile rules, and debugging were written and verified manually.