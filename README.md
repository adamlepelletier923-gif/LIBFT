*This activity has been created as part of the 42 curriculum by ajlidi*
## Overview
The goal of this project is to build a static C library that reimplements a set of standard functions from the C library, along with additional utility functions required by 42.
You will compile all these functions into a single archive file (libft.a) using a Makefile.
 
## Project content
### Standard reimplemented functions (ft_)*
This library recreates common C functions such as:
	•	isalpha, isdigit, isalnum, isascii, isprint
	•	strlen, memset, bzero, memcpy, memmove
	•	strlcpy, strlcat
	•	toupper, tolower
	•	strchr, strrchr
	•	strncmp, strnstr
	•	memchr, memcmp
	•	atoi, calloc, strdup
 
### Additional utility functions
	•	ft_substr → extracts a substring from a string
	•	ft_strjoin → concatenates two strings into a new one
	•	ft_strtrim → trims unwanted characters from both ends of a string
	•	ft_split → splits a string into an array using a delimiter
	•	ft_itoa → converts an integer into a string
	•	ft_strmapi → creates a new string by applying a function to each character
	•	ft_striteri → applies a function to each character (in-place modification)
	•	ft_putchar_fd → writes a character to a file descriptor
	•	ft_putstr_fd → writes a string to a file descriptor
	•	ft_putendl_fd → writes a string followed by a newline
	•	ft_putnbr_fd → writes an integer to a file descriptor
 
### Linked list utilities
	•	ft_lstnew → creates a new linked list node
	•	ft_lstadd_front → adds a node at the beginning
	•	ft_lstsize → returns the number of nodes
	•	ft_lstlast → returns the last node
	•	ft_lstadd_back → adds a node at the end
	•	ft_lstdelone → frees a single node using a custom delete function
	•	ft_lstclear → deletes an entire list safely
	•	ft_lstiter → applies a function to each node
	•	ft_lstmap → creates a new list by applying a function to each element
 
## Resources (updated)
	•	Makefile basics guide: https://makefiletutorial.com/
	•	README writing best practices: https://www.freecodecamp.org/news/how-to-write-a-good-readme-file/
	•	Understanding static libraries in C: https://www.geeksforgeeks.org/static-vs-dynamic-libraries/
	•	C linked list fundamentals: https://www.programiz.com/dsa/linked-list
	•	C programming reference: https://en.cppreference.com/w/c
 
## Notes
This library was built manually as part of the 42 curriculum to better understand memory management, pointers, and low-level C programming concepts. No external standard library functions were used except where explicitly allowed.

