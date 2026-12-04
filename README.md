# Days_1337

A collection of C and Shell exercises completed during the 1337 Common Core curriculum.

This repository is organized by modules (`C00` to `C09`, `Shell00`, and `Shell01`). Each module contains independent exercises covering programming fundamentals, problem-solving, memory management, and command-line tools.

## C Modules

### C00 — Basic C Programming

Introduction to C, character output, numbers, and basic logic.

| Exercise | Topic |
|---|---|
| ex00 | Printing a character (`ft_putchar`) |
| ex01 | Printing the alphabet |
| ex02 | Printing the alphabet in reverse |
| ex03 | Printing digits |
| ex04 | Checking whether a number is negative |
| ex05 | Printing combinations of digits |
| ex06 | Printing combinations of two-digit numbers |
| ex07 | Printing an integer (`ft_putnbr`) |

**Main concepts:** Basic functions, character output, ASCII, conditions, loops, and integer handling.

### C01 — Pointers and Arrays

Working with memory addresses, pointers, and array manipulation.

| Exercise | Topic |
|---|---|
| ex00 | Modifying an integer through a pointer |
| ex01 | Working with multiple levels of pointers |
| ex02 | Swapping two integers |
| ex03 | Dividing two integers and storing the results |
| ex04 | Pointer-based division and modulo |
| ex05 | Printing a string |
| ex06 | Calculating string length |
| ex07 | Reversing an integer array |
| ex08 | Sorting an integer array |

**Main concepts:** Pointers, pointer manipulation, arrays, strings, and basic sorting.

### C02 — String Manipulation

Working with strings, character validation, and transformations.

| Exercise | Topic |
|---|---|
| ex00 | Copying a string (`ft_strcpy`) |
| ex01 | Copying a string with a size limit (`ft_strncpy`) |
| ex02 | Checking alphabetic characters |
| ex03 | Checking numeric characters |
| ex04 | Checking lowercase characters |
| ex05 | Checking uppercase characters |
| ex06 | Checking printable characters |
| ex07 | Converting a string to uppercase |
| ex08 | Converting a string to lowercase |
| ex09 | Capitalizing words |
| ex10 | Copying strings with a size limit (`ft_strlcpy`) |
| ex11 | Displaying non-printable characters |

**Main concepts:** Strings, character classification, ASCII, string copying, and character conversion.

### C03 — String Comparison and Concatenation

Working with string comparison, concatenation, and searching.

| Exercise | Topic |
|---|---|
| ex00 | Comparing two strings |
| ex01 | Comparing strings with a size limit |
| ex02 | Concatenating strings |
| ex03 | Concatenating strings with a size limit |
| ex04 | Searching for a substring |
| ex05 | Concatenating strings with destination-size control |

**Main concepts:** String comparison, concatenation, searching, and memory boundaries.

### C04 — Type Conversion and Number Handling

Working with output functions, string-to-integer conversion, and number bases.

| Exercise | Topic |
|---|---|
| ex00 | Calculating string length |
| ex01 | Printing a string |
| ex02 | Printing an integer |
| ex03 | Converting a string to an integer (`ft_atoi`) |
| ex04 | Printing an integer in a given base |
| ex05 | Converting a number from a given base to an integer |

**Main concepts:** Integer conversion, number representation, bases, and character processing.

### C05 — Recursion and Mathematics

Introduction to mathematical algorithms and recursive problem-solving.

| Exercise | Topic |
|---|---|
| ex00 | Iterative factorial |
| ex01 | Recursive factorial |
| ex02 | Iterative power |
| ex03 | Recursive power |
| ex04 | Fibonacci sequence |
| ex05 | Integer square root |
| ex06 | Prime number checking |
| ex07 | Finding the next prime number |

**Main concepts:** Iteration, recursion, mathematical logic, factorials, powers, Fibonacci, and prime numbers.

### C06 — Command-Line Arguments

Understanding how programs receive and process arguments.

| Exercise | Topic |
|---|---|
| ex00 | Printing the program name |
| ex01 | Printing program arguments |
| ex02 | Printing arguments in reverse order |
| ex03 | Sorting and printing arguments |

**Main concepts:** `argc`, `argv`, argument processing, loops, and sorting.

### C07 — Dynamic Memory Allocation

Introduction to allocating and managing memory dynamically.

| Exercise | Topic |
|---|---|
| ex00 | Duplicating a string (`ft_strdup`) |
| ex01 | Creating an integer array (`ft_range`) |
| ex02 | Creating an allocated integer array |
| ex03 | Joining strings (`ft_strjoin`) |
| ex04 | Converting a number between bases |
| ex05 | Splitting a string into an array (`ft_split`) |

**Main concepts:** `malloc`, dynamic memory allocation, memory management, strings, and arrays.

### C08 — Additional C Exercises

Contains another set of exercises involving dynamic allocation and string manipulation.

| Exercise | Topic |
|---|---|
| ex00 | String duplication |
| ex01 | Integer range allocation |
| ex02 | Allocated integer arrays |
| ex03 | String joining |
| ex04 | Number base conversion |
| ex05 | String splitting |

**Main concepts:** Memory allocation, pointers, strings, arrays, and reusable functions.

*Note: The current repository listing contains the same exercise filenames in C07 and C08. Their exact differences depend on their implementations and subject requirements.*

### C09 — Libraries and Build Tools

Working with source files, library creation, and project compilation.

| Exercise | Topic |
|---|---|
| ex00 | Collection of C source files and a library creation script |
| ex01 | Writing a `Makefile` |
| ex02 | String splitting (`ft_split`) |

**Main concepts:** Source-file organization, library creation, Makefiles, compilation, and code reuse.

## Shell Modules

### Shell00 — Introduction to the Command Line

Basic file operations, permissions, archives, Git, and system tools.

| Exercise | Topic |
|---|---|
| ex00 | File creation (`z`) |
| ex01 | TAR archive (`testShell00.tar`) |
| ex02 | TAR archive (`exo2.tar`) |
| ex03 | SSH public key (`id_rsa_pub`) |
| ex04 | `ls`-related task file (`midLS`) |
| ex05 | Git commit script |
| ex06 | Git ignore configuration |
| ex07 | File creation (`b`) |
| ex08 | File cleanup using `clean` |
| ex09 | File type identification (`ft_magic`) |

**Main concepts:** Linux commands, files and directories, permissions, archives, SSH keys, Git, and file handling.

### Shell01 — Shell Scripting

Working with shell scripts and command-line utilities.

| Exercise | Topic |
|---|---|
| ex01 | Printing user groups (`print_groups.sh`) |
| ex02 | Finding shell scripts (`find_sh.sh`) |
| ex03 | Counting files (`count_files.sh`) |
| ex04 | Retrieving MAC address information (`MAC.sh`) |
| ex05 | Working with a file with a special name |
| ex06 | Filtering or skipping output (`skip.sh`) |

**Main concepts:** Shell scripting, command pipelines, file searching, system information, and text processing.

## Repository Structure

```text
Days_1337/
├── C00/
├── C01/
├── C02/
├── C03/
├── C04/
├── C05/
├── C06/
├── C07/
├── C08/
├── C09/
├── Shell00/
└── Shell01/
```

Each module contains its exercises in separate directories, following the Common Core exercise structure.

## Purpose

This repository documents my progress through the 1337 Common Core curriculum, covering C programming, memory management, algorithms, and Shell scripting.

The goal is to practice fundamental programming concepts, improve problem-solving skills, and build a solid foundation in software development.

---

**Author:** [hes-sofy](https://github.com/hes-sofy)
