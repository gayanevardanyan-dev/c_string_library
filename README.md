# C String Library

A custom string manipulation library implemented in C,
featuring 19 functions inspired by the C standard
library and additional string utilities.

## Features

- String manipulation using pointers and arrays
- Manual character-by-character operations
- Null-terminated string handling
- Modular implementation with header and source files
- Demonstration program covering all 19 functions

## Implemented Functions

| Category | Functions |
|---|---|
| Length | my_strlen |
| Copying | my_strcpy, my_strncpy |
| Concatenation | my_strcat |
| Comparison | my_strcmp, my_strncmp, my_strequal |
| Searching | my_strchr, my_strrchr, my_strstr, my_strpbrk, my_strlastindex |
| String Spans | my_strspn, my_strcspn |
| Tokenization | my_strtok |
| Utilities | my_count_char, my_fill_string, my_strreverse, my_strpalindrome |

## Project Structure

```text
.
├── string_utils.h
├── string_utils.c
├── main.c
├── Makefile
└── README.md
```

## Technologies

- C11
- Pointers
- Arrays
- String Manipulation
- Modular Programming
- Make

## Build and Run

```bash
make
make test
```

## Clean

```bash
make clean
```

## Purpose

This educational project demonstrates fundamental
C programming concepts through the implementation
of custom string manipulation functions.

## Author

Gayane Vardanyan
