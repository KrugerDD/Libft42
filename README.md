*This project has been created as part of the 42 curriculum by hademirk.*

# Libft

## Description

**Libft** is the first project of the 42 curriculum. The goal of this project is to create a personal C library by reimplementing standard C library functions and developing additional utility functions.

The library provides reusable functions for character manipulation, string manipulation, memory management, conversion, file descriptor output, and linked list operations.

This project helps develop a deeper understanding of C programming, memory allocation, pointers, data structures, and low-level programming.

## Instructions

### Compilation

The project includes a Makefile to compile the source files and generate the static library `libft.a`.

Run the following commands from the root directory:

```bash
make
```

This compiles the source files and creates `libft.a`.

Other available commands:

```bash
make clean
make fclean
make re
```

- `make clean`: Removes object files (`.o`).
- `make fclean`: Removes object files and the generated library.
- `make re`: Rebuilds the library from scratch.

### Usage

To use Libft in another C project, include the header file and link the compiled library:

```c
#include "libft.h"
```

Compile your program using:

```bash
cc main.c -L. -lft
```

Make sure `libft.a` and `libft.h` are accessible during compilation.

## Library Description

Libft consists of three main parts.

### Part 1: Libc Functions

Reimplementations of standard C library functions, prefixed with `ft_`.

**Character Classification and Conversion**
- `ft_isalpha`
- `ft_isdigit`
- `ft_isalnum`
- `ft_isascii`
- `ft_isprint`
- `ft_toupper`
- `ft_tolower`

**String Manipulation**
- `ft_strlen`
- `ft_strchr`
- `ft_strrchr`
- `ft_strncmp`
- `ft_strnstr`
- `ft_strdup`
- `ft_strlcpy`
- `ft_strlcat`
- `ft_atoi`

**Memory Manipulation**
- `ft_memset`
- `ft_bzero`
- `ft_memcpy`
- `ft_memmove`
- `ft_memchr`
- `ft_memcmp`
- `ft_calloc`

### Part 2: Additional Functions

Utility functions developed to extend the library's functionality.

- `ft_substr`: Extracts a substring from a string.
- `ft_strjoin`: Concatenates two strings.
- `ft_strtrim`: Removes specified characters from the beginning and end of a string.
- `ft_split`: Splits a string into an array of strings using a delimiter.
- `ft_itoa`: Converts an integer into a string.
- `ft_strmapi`: Applies a function to each character and creates a new string.
- `ft_striteri`: Applies a function to each character, allowing in-place modification.
- `ft_putchar_fd`: Writes a character to a file descriptor.
- `ft_putstr_fd`: Writes a string to a file descriptor.
- `ft_putendl_fd`: Writes a string followed by a newline.
- `ft_putnbr_fd`: Writes an integer to a file descriptor.

### Part 3: Linked List Functions

Functions for creating and manipulating singly linked lists using the `t_list` structure.

Each node contains:
- `content`: A pointer to the data stored in the node.
- `next`: A pointer to the next node in the list.

Implemented functions:

- `ft_lstnew`: Creates a new list node.
- `ft_lstadd_front`: Adds a node to the beginning of a list.
- `ft_lstsize`: Counts the number of nodes.
- `ft_lstlast`: Returns the last node.
- `ft_lstadd_back`: Adds a node to the end of a list.
- `ft_lstdelone`: Deletes a single node.
- `ft_lstclear`: Deletes and frees an entire list.
- `ft_lstiter`: Applies a function to each node's content.
- `ft_lstmap`: Creates a new list by applying a function to each node's content.

## Technical Considerations

- Written entirely in C.
- Compiled using `-Wall -Wextra -Werror`.
- Uses dynamic memory allocation where required.
- No global variables.
- Static helper functions are used when necessary.
- The static library is generated using `ar`.

## Resources

- [42 Libft Subject](https://cdn.intra.42.fr/pdf/pdf/227443/en.subject.pdf)
- [C Standard Library Documentation](https://en.cppreference.com/w/c.html)
- [Linux Man Pages](https://man7.org/linux/man-pages/)
- [GNU C Library Documentation](https://www.gnu.org/software/libc/manual/)

### AI Usage

AI tools were used as learning and support resources throughout the project.

They were mainly used to:
- Understand C concepts such as pointers, memory allocation, structures, and linked lists.
- Clarify function prototypes and expected behaviors.
- Investigate compiler and linker errors.
- Understand edge cases and memory management.
- Review implementation logic and improve problem-solving skills.

The implementation process involved writing, testing, debugging, and understanding the functions individually. AI was used to support the learning process rather than replace it.

---

## What I Learn / EN

While developing this project, I primarily relied on the knowledge and experience I gained during the Piscine. However, I also had the opportunity to learn and apply many concepts I had not previously used, such as `size_t`, `static`, type casting, file descriptors, Makefiles, and README documentation.

I explored the `malloc` function in greater depth, gaining a basic understanding of memory management concepts such as the Heap and the Stack. I also learned what `struct` is, how to use it, and how it works in combination with linked list functions, which allowed me to develop new functions using these structures.

Through functions such as `ft_striteri`, `ft_strmapi`, `ft_lstiter`, and `ft_lstmap`, I gained a fundamental understanding of function pointers, how functions can be passed as parameters to other functions, and how this approach can be applied in practice.

Throughout the project, I also had the opportunity to exchange knowledge and experience with my fellow students, Muerbeyli and Muhammek, from 42 École Kocaeli. These interactions helped me gain different perspectives and improve my understanding of various concepts.

Overall, this project was a highly educational, productive, and enjoyable experience. It allowed me to reinforce my existing knowledge while learning new concepts related to C programming and memory management. I would like to thank everyone who contributed to this learning journey.

Special thanks to my dear friend Ilyas Kaya who gave me the idea of writing what i learn page.

## Kazanımlar / TR

Bu projeyi geliştirirken büyük ölçüde Piscine sürecinde edindiğim bilgi ve deneyimlerden yararlandım. Bununla birlikte, daha önce kullanmadığım `size_t`, `static`, type casting, file descriptor, Makefile ve README gibi birçok yeni kavramı öğrenme ve uygulama fırsatı buldum.

Daha önce kullandığım `malloc` fonksiyonunun çalışma mantığını daha derinlemesine inceleyerek Heap ve Stack gibi bellek yönetimi kavramları hakkında temel düzeyde bilgi edindim. Ayrıca `struct` yapısının ne olduğunu, nasıl kullanıldığını ve özellikle linked list fonksiyonlarıyla birlikte nasıl çalıştığını öğrenerek bu yapıları kullanarak yeni fonksiyonlar geliştirdim.

`ft_striteri`, `ft_strmapi`, `ft_lstiter` ve `ft_lstmap` gibi fonksiyonlar sayesinde fonksiyon işaretçilerinin (function pointers) nasıl çalıştığını, bir fonksiyonun başka bir fonksiyonu parametre olarak nasıl alabildiğini ve bu yaklaşımın pratikte nasıl kullanılabileceğini öğrendim.

Proje sürecinde, 42 École Kocaeli'den değerli arkadaşlarım Muerbeyli ve Muhammek ile bilgi ve deneyim alışverişinde bulunarak farklı bakış açıları kazanma fırsatı da yakaladım.

Genel olarak benim için oldukça öğretici, verimli ve keyifli bir süreç oldu. Hem mevcut bilgilerimi pekiştirdiğim hem de C programlama dili ve bellek yönetimi konusunda yeni şeyler öğrendiğim bu proje boyunca katkıda bulunan herkese teşekkür ederim.

Değerli arkadaşım İlyas Kaya'ya bana Kazanımlar kısmını yazmak hakkında fikir verdiği için teşekkür ederim.

**Author:** hademirk  
**Project:** Libft  
**School:** 42