*This project was created as part of the 42 curriculum by diharchn.*

## Description

Libft is the first project in the 42 curriculum, designed to introduce students to C programming. The main objective is to reimplement a selection of functions from the standard C library (libc), as well as some additional useful functions. This allows students to better understand fundamental concepts such as memory management, string manipulation, and data structures such as linked lists.

The project is divided into three parts:
- **Part 1**: Reimplementation of libc functions.
- **Part 2**: Additional functions for string manipulation and output.
- **Bonus Part**: Implementation of a simple linked list.

## Instructions

### Compilation
To compile the library, run the following command in the project root:
```
make
```
This will generate the `libft.a` file, which contains all the compiled objects.

### Cleaning
- `make clean`: Deletes the object files (.o).
- `make fclean`: Deletes the object files and the library.
- `make re`: Recompiles everything from scratch.

### Usage
Include `libft.h` in your source files and link with `libft.a` when compiling your programs. For example:
```
cc -Wall -Wextra -Werror main.c libft.a -o my_program
```


## Resources

### Classic References
- [libc Manual (man pages)](https://man7.org/linux/man-pages/man3/): Official documentation for the standard C library functions.
- [Beej's Guide to C Programming](https://beej.us/guide/bgc/): Free, detailed tutorial on C programming.
- 42 Norminette: Tool for checking code style according to 42 standards.

### Use of AI
GitHub Copilot has been used as an AI assistant to help with writing and debugging code. Specifically:
- Initial generation of function skeletons based on specifications.
- Suggestions for handling edge cases and optimizations.
- Correction of syntax and logic errors during development.
- AI has not been used to copy code directly from external sources; all implementations are original and adapted to the 42 style.


## Detailed Description of the Library

Libft is a custom C library that reimplements a subset of the standard C library functions, along with additional utilities for string manipulation, memory management, and linked list operations. It is designed to be lightweight, efficient, and compliant with the 42 School coding standards.

### Part 1: Libc Functions
These functions replicate the behavior of standard libc functions, handling various data types and edge cases.

- **Character Classification**:
  - `ft_isalpha(int c)`: Checks if the character is alphabetic.
  - `ft_isdigit(int c)`: Checks if the character is a digit.
  - `ft_isalnum(int c)`: Checks if the character is alphanumeric.
  - `ft_isascii(int c)`: Checks if the character is an ASCII character.
  - `ft_isprint(int c)`: Checks if the character is printable.

- **String Manipulation**:
  - `ft_strlen(const char *s)`: Returns the length of the string.
  - `ft_strchr(const char *s, int c)`: Locates the first occurrence of a character in a string.
  - `ft_strrchr(const char *s, int c)`: Locates the last occurrence of a character in a string.
  - `ft_strncmp(const char *s1, const char *s2, size_t n)`: Compares two strings up to n characters.
  - `ft_strnstr(const char *haystack, const char *needle, size_t len)`: Locates a substring in a string.
  - `ft_strlcpy(char *dst, const char *src, size_t size)`: Copies a string with size limitation.
  - `ft_strlcat(char *dst, const char *src, size_t size)`: Concatenates strings with size limitation.

- **Memory Manipulation**:
  - `ft_memset(void *b, int c, size_t len)`: Fills memory with a constant byte.
  - `ft_bzero(void *s, size_t n)`: Sets memory to zero.
  - `ft_memcpy(void *dst, const void *src, size_t n)`: Copies memory areas.
  - `ft_memmove(void *dst, const void *src, size_t n)`: Moves memory areas, handling overlaps.
  - `ft_memchr(const void *s, int c, size_t n)`: Searches for a byte in memory.
  - `ft_memcmp(const void *s1, const void *s2, size_t n)`: Compares memory areas.

- **Conversion and Allocation**:
  - `ft_toupper(int c)`: Converts a character to uppercase.
  - `ft_tolower(int c)`: Converts a character to lowercase.
  - `ft_atoi(const char *str)`: Converts a string to an integer.
  - `ft_calloc(size_t count, size_t size)`: Allocates and initializes memory.
  - `ft_strdup(const char *s1)`: Duplicates a string.

### Part 2: Additional Functions
These are utility functions for advanced string operations and output.

- **String Utilities**:
  - `ft_substr(char const *s, unsigned int start, size_t len)`: Extracts a substring.
  - `ft_strjoin(char const *s1, char const *s2)`: Joins two strings.
  - `ft_strtrim(char const *s1, char const *set)`: Trims characters from a string.
  - `ft_split(char const *s, char c)`: Splits a string into an array.
  - `ft_itoa(int n)`: Converts an integer to a string.
  - `ft_strmapi(char const *s, char (*f)(unsigned int, char))`: Applies a function to each character.
  - `ft_striteri(char *s, void (*f)(unsigned int, char *))`: Applies a function to each character with index.

- **Output Functions**:
  - `ft_putchar_fd(char c, int fd)`: Writes a character to a file descriptor.
  - `ft_putstr_fd(char *s, int fd)`: Writes a string to a file descriptor.
  - `ft_putendl_fd(char *s, int fd)`: Writes a string followed by a newline.
  - `ft_putnbr_fd(int n, int fd)`: Writes an integer to a file descriptor.

### Bonus Part: Linked List Functions
Implements a simple singly-linked list structure (`t_list`).

- `ft_lstnew(void *content)`: Creates a new list node.
- `ft_lstadd_front(t_list **lst, t_list *new)`: Adds a node to the front of the list.
- `ft_lstsize(t_list *lst)`: Returns the size of the list.
- `ft_lstlast(t_list *lst)`: Returns the last node of the list.
- `ft_lstadd_back(t_list **lst, t_list *new)`: Adds a node to the back of the list.
- `ft_lstdelone(t_list *lst, void (*del)(void *))`: Deletes a single node.
- `ft_lstclear(t_list **lst, void (*del)(void *))`: Deletes the entire list.
- `ft_lstiter(t_list *lst, void (*f)(void *))`: Applies a function to each node's content.
- `ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))`: Maps a function over the list, creating a new list.