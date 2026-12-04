*This project has been created as part of the 42 curriculum by yaattaou.*

# ft_printf

## Description
`ft_printf` is a custom re-implementation of the standard C library function `printf()`. The primary goal of this project is to understand variadic functions in C (`va_list`, `va_start`, `va_arg`, `va_end`), acquire a deep understanding of formatted I/O operations, and practice modular code organization within strict memory and coding constraints (Norminette).

The library handles standard format specifiers (`%c`, `%s`, `%p`, `%d`, `%i`, `%u`, `%x`, `%X`, `%%`) and returns the exact number of characters printed to standard output.

---

## Instructions

### Compilation
The project includes a `Makefile` that compiles all `.c` files using `cc` with `-Wall -Wextra -Werror` flags and generates the static library `libftprintf.a`.

To compile the library:
```bash
make
```

### Available Rules
* `make` or `make all`: Compiles the library `libftprintf.a`.
* `make clean`: Removes all compiled object (`.o`) files.
* `make fclean`: Removes object files and the `libftprintf.a` library.
* `make re`: Performs a full rebuild (`fclean` followed by `all`).

### Usage
Link `libftprintf.a` with your main C program during compilation:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s! Number: %d, Pointer: %p\n", "1337", 42, (void *)0x1234);
    return (0);
}
```

Compilation command:
```bash
cc main.c -L. -lftprintf -o test_printf && ./test_printf
```

---

## Technical Choices & Algorithms

### Algorithm & Control Flow
* **Dispatcher Pattern:** The core function `ft_printf` iterates through the format string. When meeing a `%` character, it delegates character formatting to an internal dispatcher helper (`ft_sign`). This helper inspects the format specifier and routes execution to the appropriate helper module (`ft_putchar`, `ft_putstr`, `ft_putptr`, `ft_putnbr`, `ft_putuint`, `ft_puthex`).
* **Recursive Base Conversion:** Base conversions for integer numbers, unsigned values, pointers, and hexadecimals (`%d`, `%u`, `%x`, `%X`, `%p`) use recursive division (`n / 10` or `n / 16`) and modulo indexing (`n % 10` or `n % 16`). This avoids external allocation buffers while naturally printing digits in most-significant to least-significant order.
* **Character Counting:** Every individual helper function (`ft_putchar`, `ft_putstr`, `ft_putptr`, etc.) accurately tracks and returns the exact count of bytes written via `write(1, ...)`, allowing `ft_printf` to aggregate and return total output length cleanly.

### Data Structures
* **Variadic Argument List (`va_list`):** Standard stack-based argument list provided by `<stdarg.h>`. Arguments are fetched dynamically matching their target type (`int`, `char *`, `void *`, `unsigned int`).
* **Lookup Strings:** Static memory mapping arrays (`"0123456789abcdef"` and `"0123456789ABCDEF"`) are used for zero-cost $O(1)$ indexing during base-16 conversions.

---

## Resources

### Documentation & References
* **Standard C Documentation:** `man 3 printf`, `man 3 stdarg`.
* **POSIX Manuals:** Open Group specifications for `write(2)` and `va_start(3)`.

### AI Usage Disclosure
Artificial Intelligence (Google Gemini) was utilized during this project for:
* **README Generation:** AI was directly used to write and format this `README.md` file according to the 42 subject requirements.
* **Code Refactoring & Debugging:** Diagnosing edge cases such as `NULL` string protection (`"(null)"`), pointer `NULL` handling (`"(nil)"`), and 64-bit address casting (`unsigned long`).
* **Peer Defense Preparation:** Reviewing theoretical questions and explaining C logic for 1337 peer evaluation.
