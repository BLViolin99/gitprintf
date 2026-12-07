_This project has been created as part of the 42 curriculum by blarson._

## Description

LIBFT is a custom C library containing reimplementations of standard C library functions, along with additional required utility functions.

The goal of this project is to deepen understanding of C programming, memory management, pointers, strings, and data structures by building a reusable library from scratch.

## Instructions
### Compiling
 - libft.h and Makefile exist in the root directory
 - run "make" to generate the libft.a
 - run "make clean" to remove OBJECT files (.o)
 - run "make fclean" to remove libft.a also
 - run "make re" to remove all previous compiles and regenerate

 ### Content

 - libft.h : the header file, which is included in every function.
 - Makefile, contains the compile instructions and (SRCS) of .c files to compile
 - The .c Function files for this project, grouped below


## The Functions
### Libc Functions: (preceded by ft_)
#### Check / Modify a single character:

 - isalpha, isdigit, isalnum, isascii, isprint, toupper, tolower

#### Check / Modify / Create String(s) : 

 - strlen, strlcpy, strlcat, strchr, strrchr, strncmp, strnstr, atoi

#### Modify memory locations, regardless of terminating NULL :

  - memset, bzero, memcpy, memmove, memchr, memcmp

#### Functions using malloc():

calloc, strdup

## Additional Functions
### Advanced String Tools
#### ft_substr
- returns a substring, from string 's', with max size 'len'.
#### ft_strjoin 
- returns a new string of 's1' and 's2', concatenated.
#### ft_strtrim
 - returns a string, trimming char(s) 'set' from string from 's1'.
#### ft_split
 - returns an array of strings, split by 'c' from string 's'.
#### ft_itoa
 - returns a string from an integer received as the argument.
#### ft_strmapi
 - returns a new string, by applying function 'f' to each character of the string 's'. New string must be allocated successfully.
#### ft_striteri
 -  modifies each character of a string 's' by applying function 'f' to each. No allocation necessary.

### Custom 'put' Functions using file descriptor (fd)
#### Using write plus 'fd' : the desitnation to write to.
ft_putchar_fd, ft_putstr_fd, ft_putendl_fd, ft_putnbr_fd

## Linked List Tools
#### (A struct of type: t_list, is defined in libft.h)
#### ft_lstnew
 - creates a new node, adding content, returning its address.
#### ft_lstadd_front
 - inserts a node *new at the front of a list **lst. 
#### ft_lstsize
 - returns the number of nodes in a list.
#### ft_lstlast
  - returns the address of the last node in a list.
#### ft_lstadd_back
 - adds a node to the end of a list.
#### ft_lstdelone
 - when passed a node, uses the function 'del', passed also, to free the content of that node, but does free subsequent nodes.
#### ft_lstclear
 - Using functions 'del' and free, deletes and frees the given node and all its successors and sets the list pointer to NULL.
#### ft_lstiter
 - iterates through a list *lst, applying function 'f' to each node's content. List content can be changed.
#### ft_lstmap
 - similar to ft_lstiter but returns a new list, applying 'f' to nodes in *lst but storing results in nodes of the new list. If a node fails, it applies 'del' to free the node.


 ## RESOURCES
Linux man (function) was used for all the preliminary Libc standard functions to emulate them. For more detailed descriptions and clarification of behavior for edge cases, AI was consulted. AI assisted in detecting some bugs, odd behavior, and occasional typos. (One instance of naming a function 'memset' instead of 'ft_memset', then building libft.a, wreaked havoc on output, even though this function was not involved: as the compiler did NOT trigger an error, allowed the compiler to hi-jack the system's normal function and corrupted many functions after it! It took much analyses to find this bug.)

Reading through some of my old code from 42Piscine was very useful, and led to discovering uses for this new libft.a for functions that need not be written again, improving efficiency.

42KL peers! Watching evals, bothering my neighbors for their advice and input are invaluable sources and difficult to quantify. Just 'be there'. 

Jacob Sorber on YouTube provided an intro to linked lists for the last section, but it moved a bit quick to grasp everything. Once again asking questions to AI about 'what is stored' in a list (addresses of fixed byte size, for instance, rather than the content itself) helped to understand nodes and their links. 