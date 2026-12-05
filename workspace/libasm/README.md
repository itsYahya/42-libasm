# Libasm

A 42 Network project focused on learning x86-64 assembly
by reimplementing standard C library functions using NASM.

## Mandatory functions

| Function | Description |
|----------|-------------|
| ft_strlen | Calculate string length |
| ft_strcpy | Copy a string |
| ft_strcmp | Compare two strings |
| ft_write | Write to a file descriptor |
| ft_read | Read from a file descriptor |
| ft_strdup | Duplicate a string |
| ft_calloc | Allocate and zero-initialize memory |

## Requirements

- Linux x86-64
- NASM
- C compiler
- Make

## Compilation

```bash
make
```

This generates the static library `libasm.a`.

## Testing

```bash
make test
make run
```

## Cleanup

```bash
make clean
make fclean
make re
```

## Concepts covered

- x86-64 assembly and Intel syntax
- System V AMD64 calling convention
- Register and stack management
- Linux system calls
- Error and errno handling
- Dynamic memory allocation
- Integer overflow detection
- Position-independent code

## AI usage

AI assistance was used for learning assembly concepts,
reviewing implementations, generating test cases,
simplifying the Makefile, and validating the project.