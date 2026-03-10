*This project has been created as part of the 42 curriculum by mlorenzo.*

---

## Description

**libft** is a custom C library that reimplements a selection of standard C functions from `<string.h>`, `<ctype.h>`, `<stdlib.h>`, and `<stdio.h>`, along with additional utility functions not found in the standard library. It also includes a full implementation of a singly linked list API.

The goal of the project is to build a solid, reusable foundation of low-level C functions that will be linked into future 42 projects. By reimplementing these functions from scratch — without calling their standard counterparts — the project enforces a deep understanding of memory layout, pointer arithmetic, and the C standard library's contract.

The library is compiled into a static archive (`libft.a`) that can be linked directly into any C project.

### Function overview

The library is organised into three groups:

**Part 1 — Libc reimplementations**

| Function | Description |
|---|---|
| `ft_isalpha` | Checks for an alphabetic character |
| `ft_isdigit` | Checks for a decimal digit |
| `ft_isalnum` | Checks for an alphanumeric character |
| `ft_isascii` | Checks whether a value fits in the ASCII set |
| `ft_isprint` | Checks for a printable character |
| `ft_toupper` | Converts a lowercase letter to uppercase |
| `ft_tolower` | Converts an uppercase letter to lowercase |
| `ft_strlen` | Computes the length of a string |
| `ft_strlcpy` | Size-bounded string copy |
| `ft_strlcat` | Size-bounded string concatenation |
| `ft_strchr` | Locates the first occurrence of a character in a string |
| `ft_strrchr` | Locates the last occurrence of a character in a string |
| `ft_strncmp` | Compares two strings up to *n* characters |
| `ft_strnstr` | Locates a substring within a length-bounded string |
| `ft_strdup` | Duplicates a string with a `malloc`-allocated buffer |
| `ft_atoi` | Converts a string to an integer |
| `ft_memset` | Fills a memory area with a constant byte |
| `ft_bzero` | Zeroes a memory area |
| `ft_memcpy` | Copies a memory area (no overlap) |
| `ft_memmove` | Copies a memory area (handles overlap) |
| `ft_memchr` | Scans a memory area for a byte value |
| `ft_memcmp` | Compares two memory areas |
| `ft_calloc` | Allocates zero-initialised memory |

**Part 2 — Additional utilities**

| Function | Description |
|---|---|
| `ft_substr` | Extracts a substring from a string |
| `ft_strjoin` | Concatenates two strings into a new allocation |
| `ft_strtrim` | Trims leading and trailing characters from a set |
| `ft_split` | Splits a string by a delimiter into a `NULL`-terminated array |
| `ft_itoa` | Converts an integer to its string representation |
| `ft_strmapi` | Applies a function to each character, building a new string |
| `ft_striteri` | Applies a function to each character in-place |
| `ft_putchar_fd` | Writes a character to a file descriptor |
| `ft_putstr_fd` | Writes a string to a file descriptor |
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor |
| `ft_putnbr_fd` | Writes an integer to a file descriptor |

**Bonus — Linked list API**

| Function | Description |
|---|---|
| `ft_lstnew` | Creates a new list node |
| `ft_lstadd_front` | Prepends a node to a list |
| `ft_lstadd_back` | Appends a node to a list |
| `ft_lstsize` | Counts the number of nodes in a list |
| `ft_lstlast` | Returns the last node of a list |
| `ft_lstdelone` | Deletes and frees a single node |
| `ft_lstclear` | Deletes and frees an entire list |
| `ft_lstiter` | Applies a function to each node's content |
| `ft_lstmap` | Applies a function to each node, building a new list |

---

## Instructions

### Requirements

- A C compiler (`cc` / `gcc` / `clang`)
- GNU `make`
- A Unix-like environment (Linux or macOS)

### Compilation

Clone the repository and run `make` from inside the project directory:

```bash
git clone <repository-url>
cd libft
make          # builds libft.a (Part 1 + Part 2)
make bonus    # also compiles the linked-list bonus functions into libft.a
```

Available Makefile targets:

| Target | Effect |
|---|---|
| `make` / `make all` | Compiles all Part 1 and Part 2 object files and archives them into `libft.a` |
| `make bonus` | Compiles the bonus linked-list files and adds them to `libft.a` |
| `make clean` | Removes all `.o` object files |
| `make fclean` | Removes all `.o` files **and** `libft.a` |
| `make re` | Runs `fclean` followed by `all` |

The compiler is invoked with `-Wall -Wextra -Werror`, meaning the build will fail on any warning.

### Linking into your own project

Copy (or submodule) the library into your project, then compile with:

```bash
cc -Wall -Wextra -Werror your_file.c -L. -lft -o your_program
```

Or include the Makefile as a dependency in your build system and link against `libft.a` directly.

### Usage example

```c
#include "libft.h"
#include <stdio.h>

int main(void)
{
    char    *s = ft_strjoin("Hello, ", "world!");
    printf("%s\n", s);          // Hello, world!
    free(s);

    char    **words = ft_split("one:two:three", ':');
    for (int i = 0; words[i]; i++)
    {
        printf("%s\n", words[i]);
        free(words[i]);
    }
    free(words);
    return (0);
}
```

---

## Algorithm Choices and Implementation Strategy

### Memory functions

`ft_memcpy` iterates byte-by-byte with a `unsigned char *` cast, which is the only portable way to alias arbitrary memory in C. `ft_memmove` handles overlapping regions by checking whether the destination lies ahead of the source in memory; if so, it copies backwards to avoid overwriting bytes before they are read.

`ft_calloc` multiplies `nmemb × size` before calling `malloc` and returns `NULL` on overflow (detected by checking `size != 0 && nmemb > SIZE_MAX / size`), then zeroes the result with `ft_bzero`.

### String functions

`ft_strlcpy` and `ft_strlcat` follow the BSD semantics: they always NUL-terminate (when `dstsize > 0`) and return the *total* length that would have been written, making truncation detection straightforward for the caller.

`ft_split` works in two passes:
1. `count_words` scans the string once to count the number of tokens, allowing a single allocation for the pointer array.
2. A second scan fills each slot by allocating exactly the right number of bytes and copying the token with a helper (`write_word`). On any allocation failure, a cleanup helper (`unleah`) frees every previously allocated string before returning `NULL`, preventing memory leaks.

`ft_itoa` handles `INT_MIN` explicitly, since `abs(INT_MIN)` overflows a 32-bit signed integer. The digit count is computed first so the output buffer is allocated to the exact required size, and digits are written right-to-left into the buffer.

### Linked list

The `t_list` structure stores a generic `void *content` pointer, keeping the API type-agnostic. All destructive operations (`ft_lstdelone`, `ft_lstclear`) accept a `void (*del)(void *)` callback so the caller retains full control over how content memory is freed.

`ft_lstmap` builds the new list incrementally — if any allocation fails mid-way, it calls `ft_lstclear` on the partially built list and `del` on the content that was just transformed, resulting in zero memory leaks on error paths.

### General conventions

- Every function that allocates memory returns `NULL` on failure and never partially leaks.
- No function modifies its `const`-qualified inputs.
- Internal helpers are declared `static` to limit their visibility to the translation unit where they are needed.

---

## Resources

### References

- [C Standard Library reference — cppreference.com](https://en.cppreference.com/w/c)
- [The C Programming Language — Kernighan & Ritchie (2nd ed.)](https://en.wikipedia.org/wiki/The_C_Programming_Language)
- [man pages: string(3), memory(3), stdlib(3)](https://man7.org/linux/man-pages/man3/string.3.html)
- [BSD `strlcpy` and `strlcat` — Todd C. Miller & Theo de Raadt](https://www.usenix.org/legacy/publications/library/proceedings/usenix99/full_papers/millert/millert.pdf)
- [GNU Make manual](https://www.gnu.org/software/make/manual/make.html)

### AI usage

- **Edge-case review**: asking the model to enumerate potential edge cases (empty strings, `NULL` pointers, integer overflow) for functions like `ft_split`, `ft_itoa`, and `ft_calloc`, which helped produce a more thorough implementation.
- **No code was generated by AI**: all `.c` source files were written by hand. AI assistance was strictly limited to documentation and design review.
