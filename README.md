_This project has been created as part of the 42 curriculum by blarson._

## Description

LIBFTPRINTF is a custom C library containing files to replicate the printf function and merge with libft.h files.

One of the goals of this project is to deepen understanding of variadic functions and the how to use va_list variables, as well as how to handle all the specifiers (following %) for output.

## Instructions
### Compiling
- Makefile will first compile libft.h and combine with ft_printf.h to output libftprintf.a.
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
 #### Variable 'count' is returned from ft_printf() and this represents the total number of characters that were output, thus, the variable is incremented and added to, continuously until *format reaches a null terminator ('\0'). 


### The Algorithm employed for ft_printf.c:
- printf is called with a *format string, containing all text, and variable positions within the string, followed by any number and combination of arguments, represented by '...' .
- va_list 'args' is the declared "bookmark" used to process the arguments one by one, which is advanced to the NEXT argument by va_arg(args, 'size'). 'size' represents the type of variable, and is vital to directing the function how many bytes to advance to the next argument. Each helper 'print' function obtains 
- the function moves through the string, printing out characters 1 by 1 until it encounters a '%' marker. vartype() then determines, by the following character, which variable it is expected to output: Decimal number, Hex number, Character, String, Pointer address(also a Hex number).
- at this point the value of the variable is retrieved by: print_char(), print_str(), print_decimal(), or print_hex(). As each character, string, or number is printed, the 'count' increases accordingly and returns this value back to check_str() eventually. 



 ## RESOURCES
Linux man (function) was used for all the preliminary printf behavior descriptions. For more detailed descriptions and clarification of behavior for edge cases, AI was consulted. AI assisted in detecting some bugs, odd behavior, and occasional typos.

ChatGPT and Gemini were consulted on how variadic functions operate and how to pass the va_list pointer to all helper functions, to maintain the place-pointer as arguments are traversed.

42KL peers! Watching evals, bothering my neighbors for their advice and input are invaluable sources and difficult to quantify. Just 'be there'. 

Jacob Sorber on YouTube provided an intro to linked lists for the last section, but it moved a bit quick to grasp everything. Once again asking questions to AI about 'what is stored' in a list (addresses of fixed byte size, for instance, rather than the content itself) helped to understand nodes and their links. 