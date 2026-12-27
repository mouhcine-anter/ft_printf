# ft_printf

> A reimplementation of the C standard library `printf()` function, using variadic arguments — a 1337 (42 Network) project.

![C](https://img.shields.io/badge/C-00599C?style=flat-square&logo=c&logoColor=white)
![Make](https://img.shields.io/badge/Make-427819?style=flat-square&logo=gnu&logoColor=white)
![1337](https://img.shields.io/badge/1337-42%20Network-000000?style=flat-square)

## Overview

`ft_printf` recreates the behavior of the standard `printf()` from scratch, producing a static library (`libftprintf.a`). The core challenge is handling a **variable number of arguments** with `<stdarg.h>` (`va_start`, `va_arg`, `va_end`), parsing the format string, dispatching each conversion to the right handler, and returning the correct number of characters printed.

## Supported conversions

| Specifier | Prints |
|-----------|--------|
| `%c` | a single character |
| `%s` | a string |
| `%p` | a pointer address (hexadecimal) |
| `%d` / `%i` | a signed decimal integer |
| `%u` | an unsigned decimal integer |
| `%x` / `%X` | an unsigned hexadecimal (lower / upper case) |
| `%%` | a literal percent sign |

## Build & use

```bash
git clone https://github.com/mouhcine-anter/ft_printf.git
cd ft_printf
make            # builds libftprintf.a

# clean targets
make clean      # remove object files
make fclean     # remove objects + library
make re         # full rebuild
```

Use it in your own program:
```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s, you are %d years old (%#x in hex)\n", "world", 42, 42);
    return (0);
}
```
```bash
cc main.c -L. -lftprintf -I.
```

## What I learned

- Working with **variadic functions** and `<stdarg.h>`.
- **Parsing a format string** and dispatching conversions cleanly.
- Converting numbers to different bases (decimal, hexadecimal, pointers).
- Returning an accurate printed-character count, like the real `printf`.

## Tech

`C` · `Make` · `<stdarg.h>` · `static library`

---

**Author:** Mouhcine Anter
[LinkedIn](https://www.linkedin.com/in/mouhcine-anter-bb9b712b6/) · [GitHub](https://github.com/mouhcine-anter)

<sub>Built as part of the 1337 (42 Network) curriculum.</sub>
