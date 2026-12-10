_This project has been created as part of the 42 curriculum by blarson._

## Description

LIBFTPRINTF is a custom C library containing files to reproduce the basic functionality of the standard printf() function and combine with the compiled functions from Libft to create libftprintf.a.

One of the goals of this project is to deepen understanding of variadic functions and the how to use va_list variables, as well as how to handle all the specifiers (following %) for output.

## Instructions
### Compiling
- the 'make' compiles Libft's .c files into libft.a, then combines the compiled object files into libftprintf.a. Headers aren't compiled.
 - libft.h and its Makefile exist in their own directory
 - run "make" to generate the libftprintf.a
 - run "make clean" to remove OBJECT files (.o)
 - run "make fclean" to remove libftprintf.a also
 - run "make re" to remove all previous compiles and regenerate

 ### Content
- libft directory with its header, C functions, and specific Makefile
 - ft_printf.h : the main header file, which will compile all the files necessary for ft_printf().
 - Makefile, contains the compile instructions and (SRCS) of .c files to compile
 - The .c files being used in ft_printf, mentioned below.


## The Functions
### Libft Functions: Please refer to README in libft.
### ft_printf functions:
 - ft_printf(): the main handler for *format string and variables
  - check_str(): increments through the user string and prints each character contained, or calls vartype() to output variables.
 - vartype(): if a '%' is detected, it will determine which valid specifier follows it : s,c,d,i,u,x,X,p are the basic required types.
 - if d,i, or u are found : print_decimal() is called for output, and to increase 'count'. 
 - if x, X, or p are found : print_hex() is called for output, and to increase 'count'.
 - if c is found: print_char() is called and 1 is added to 'count'.
 - if s is found: print_str() is called and its length added to 'count'.
 #### Variable 'count' is returned from ft_printf() and this represents the total number of characters that were output, thus, the variable is incremented and added to, continuously until *format reaches a null terminator ('\0'). I chose to pass 'count' to all print functions to avoid the need for other increment variables, declarations, thus reducing line length. 


### The Algorithm employed for ft_printf.c:
- The standard printf() is called with a *format string, containing all text, and variable positions within the string, followed by any number and combination of arguments, represented by '...' . ft_printf() is called the same way. 
- the function iterates through the (*format) string, printing out characters 1 by 1 until it encounters a '%' marker. vartype() then determines, by the following character, which variable it is expected to output: Decimal number, Hex number, Character, String, Pointer address(also a Hex number).
- va_list 'args' is the declared "argument-list tracker" used to process the arguments one by one, by retrieving va_arg(args, 'type'). 'type' must represent the type of variable currently being processed. Then, va_arg() retrieves the next argument using its specified type and advances the argument list accordingly. Each helper 'print' function obtains the value using this va_args() function.
- at this point the value of the variable is retrieved, then output by: print_char(), print_str(), print_decimal(), or print_hex(). As each character, string, or number is printed, a 'count' increases accordingly and returns this value back to check_str() eventually.

### The FOUR print functions:
- print_decimal() : if 'i', 'd' or 'u' is the specifier, the output is a decimal number. If the specifier is 'u' an -*unsigned int*- is used to retrieve the value and advance the args bookmark accordingly. Both types use a version of ft_putnbr() for the output, but incrementing the count for each digit printed, and returned.
- print_hex() : if 'x', 'X', or 'p' is the specifier, the output is a hexadecimal number, with 'p' (pointer) requiring a '0x' prefix. Also if a NULL is sent as the 'p' value, then a separate output is needed ("nil"). ft_putnbr() is modified here to use a 16 base and 2 different character sets, depending on whether uppercase or lowercase hex is needed. Count must be incremented for each digit and returned.
- print_char() : if 'c' is the specifier, output is a single character and count is increased by 1, then returned.
- print_str() : if 's' is the speccifier, output is a string. Count is increased by the ft_strlen() of the data, and returned.


 ## RESOURCES
Linux man (function) was used for all the basic printf behavior descriptions. For more detailed descriptions and clarification of behavior for edge cases, assigning types, AI was consulted. AI assisted in detecting some bugs, odd behavior, and occasional typos.

ChatGPT and Gemini were consulted on how variadic functions operate and how to pass the va_list pointer to all helper functions, to maintain the place-pointer as arguments are traversed.

42KL peers! Watching evals, bothering my neighbors for their advice and input are invaluable sources and difficult to quantify. Just 'be there'. 

