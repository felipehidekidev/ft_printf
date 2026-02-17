This project has been created as part of the 42 curriculum by fhideki-

ft_printf
---
📝 Description
--
The ft_printf project is a fundamental challenge in the 42 curriculum. The goal is to recode the standard C library function printf.

This project focuses on learning about variadic functions in C and practicing a structured approach to parsing strings. The function must handle several conversions (cspdiuxX%) and mimic the behavior of the original printf from libc, providing a versatile tool for future projects.

🛠️ Instructions
--
Compilation
-
The project is compiled into a library file named libftprintf.a. To compile, use the provided Makefile:

Bash

To compile the library
make

To remove object files
make clean

To remove object files and the library
make fclean

To re-compile everything
make re

Usage
--
To use ft_printf in your code, include the header and compile with the library:

Include the header in your C file:

#include "ft_printf.h"
Compile your program:

Bash

cc main.c libftprintf.a -o my_program

📚 Resources
---
References
Variadic Functions - GNU Documentation: Understanding how to handle an unknown number of arguments.

Printf Format Strings - Wikipedia: A deep dive into the syntax of format specifiers.

AI Usage
AI (Gemini/ChatGPT) was used in this project for the following tasks:

Debugging: Identifying edge cases for the %p (pointer) and negative %d conversions.

Documentation: Assisting in the structure and English phrasing of this README file.

Logic Optimization: Refining the switch/case structure for better readability.

💡 Algorithm and Data Structures
---
The Algorithm
The core of ft_printf is a Single-Pass Parser.

Iterate: The function traverses the format string character by character.

Output: Characters are printed directly until a % is encountered.

Dispatch: When % is found, the next character (the specifier) is evaluated.

Variadic Access: Using the va_list macros (va_start, va_arg, va_end), the function retrieves the next argument based on the specifier's type.

Conversion: Each type has a dedicated helper function (e.g., ft_putnbr_base for hex) to format and print the value.

Return: The function maintains a counter of all characters printed, which is returned at the end.

Data Structures
Variadic List (va_list): The primary "structure" used. It acts as a pointer to the stack of arguments passed to the function, allowing sequential access to parameters of different types.

Buffers: No complex data structures like linked lists were used to keep the memory footprint minimal and the execution fast, favoring direct output to stdout.
