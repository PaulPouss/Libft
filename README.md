*This project has been created as part of the 42 curriculum by Ppousser.*

Libft
About

Libft is the first project of the 42 curriculum. The goal is to recreate a selection of standard C library functions while implementing additional utility functions that will be useful throughout future projects.

This project aims to develop a deeper understanding of the C language, memory management, pointers, strings, linked lists, and the importance of writing clean, reusable code.

Features

The library includes:

Reimplementations of standard libc functions
Memory manipulation functions
String manipulation functions
Character classification and conversion functions
Memory allocation utilities
Number conversion functions
File descriptor output functions
Bonus linked list functions

Examples of implemented functions include:

ft_memset
ft_bzero
ft_memcpy
ft_memmove
ft_memchr
ft_memcmp
ft_strlen
ft_strdup
ft_strchr
ft_strrchr
ft_strncmp
ft_strnstr
ft_strjoin
ft_split
ft_strtrim
ft_substr
ft_itoa
ft_atoi
ft_calloc
ft_putchar_fd
ft_putstr_fd
ft_putendl_fd
ft_putnbr_fd

Bonus:

ft_lstnew
ft_lstadd_front
ft_lstadd_back
ft_lstlast
ft_lstsize
ft_lstdelone
ft_lstclear
ft_lstiter
ft_lstmap
Project Structure
.
├── Makefile
├── libft.h
├── *.c
└── bonus/
Compilation

Compile the library using:

make

Compile the bonus part:

make bonus

Remove object files:

make clean

Remove object files and the library:

make fclean

Rebuild everything:

make re
Usage

Include the header in your project:

#include "libft.h"

Compile your program with the generated library:

cc main.c -L. -lft

or

cc main.c libft.a
Learning Objectives

Through this project I learned how to:

Write robust C functions from scratch.
Manipulate pointers and dynamic memory safely.
Understand how common standard library functions work internally.
Create and use a static library.
Organize a reusable codebase.
Follow the 42 coding standard (Norminette).
Technologies
Language: C
Compiler: cc
Build system: Makefile
Standard: C99 (42-compatible)
Author

Developed as part of the 42 School curriculum.
