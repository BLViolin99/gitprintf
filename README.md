_This project has been created as part of the 42 curriculum by blarson._

## Description

LIBFTPRINTF is a custom C library containing files to replicate the printf function and merge with libft.h files.

One of the goals of this project is to deepen understanding of variadic functions and the how to use va_list variables.

## Instructions
### Compiling
- Makefile will first compile libft.a and combine with libftprintf.a
 - libft.h and its Makefile exist in their own directory
 - run "make" to generate the libftprintf.a
 - run "make clean" to remove OBJECT files (.o)
 - run "make fclean" to remove libftprintf.a also
 - run "make re" to remove all previous compiles and regenerate

 ### Content
- libft directory with its header, C functions, and specific Makefile
 - libftprintf.h : the main header file, which will add the ft_printf function.
 - Makefile, contains the compile instructions and (SRCS) of .c files to compile
 - The .c files being used in ft_printf, mentioned below.


## The Functions
### Libft Functions: Please refer to README in libft.
### ft_printf functions:

### The Algorithm employed for ft_printf.c:
- printf is called with a *format string, containing all text, and variable positions within the string, followed by any number and combination of arguments, represented by '...' .
- va_list args is the "bookmark" used to process the arguments one by one, which is advanced to the NEXT argument by va_arg(args, 'size'). 'size' represents the type of variable, and is vital to directing the function how many bytes to advance to the next argument. 
- the function moves through the string, printing out characters 1 by 1 until it encounters a '%' marker. It then determines, by the following character, which variable it is expected to output: Decimal number, Hex number, Character, String, Pointer address, by use of vartype() helper function.
- from the vartype() helper, the output is dispersed to print_char(), print_decimal(), print_hex()



 ## RESOURCES
Linux man (function) was used for all the preliminary printf behavior descriptions. For more detailed descriptions and clarification of behavior for edge cases, AI was consulted. AI assisted in detecting some bugs, odd behavior, and occasional typos.

ChatGPT and Gemini were consulted on how variadic functions operate and how to pass the va_list pointer to all helper functions, to maintain the place-pointer as arguments are traversed.

42KL peers! Watching evals, bothering my neighbors for their advice and input are invaluable sources and difficult to quantify. Just 'be there'. 

Jacob Sorber on YouTube provided an intro to linked lists for the last section, but it moved a bit quick to grasp everything. Once again asking questions to AI about 'what is stored' in a list (addresses of fixed byte size, for instance, rather than the content itself) helped to understand nodes and their links. 