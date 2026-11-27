*Este proyecto ha sido creado como parte del currículo de 42 por guilfran.*

# Libft

## Description
**Libft** is the first project of the 42 cursus. Its primary objective is to recreate standard C library (`libc`) functions, alongside additional utility functions, to deeply understand how these data structures and algorithms work under the hood. 

Since we are not allowed to use most standard functions in subsequent 42 projects, this custom library will serve as a foundational toolset for the rest of the cursus. It introduces key concepts like memory allocation, string manipulation, and basic linked list operations.

## Detailed Library Description
This library contains over 40 functions categorized into standard `libc` functions, non-standard utility functions, and linked list functions.

### Part 1 - Libc Functions

**`ft_isalpha`** - Check for an alphabetic character (A-Z, a-z).<br>
  * *Returns:* `1` if the character is a letter, `0` otherwise.<br><br>

**`ft_isdigit`** - Check for a digit (0 - 9).<br>
  * *Returns:* `1` if the character is a digit, `0` otherwise.<br><br>

**`ft_isalnum`** - Check for an alphanumeric character (equivalent to `isalpha` || `isdigit`).<br>
  * *Returns:* `1` if the character is alphanumeric, `0` otherwise.<br><br>

**`ft_isascii`** - Check whether a character fits into the ASCII character set.<br>
  * *Returns:* `1` if the character is a valid ASCII character, `0` otherwise.<br><br>

**`ft_isprint`** - Check for any printable character, including space.<br>
  * *Returns:* `1` if the character is printable, `0` otherwise.<br><br>

**`ft_toupper`** - Convert a lowercase letter to its uppercase equivalent.<br>
  * *Returns:* The uppercase letter if the character was lowercase, or the unchanged character otherwise.<br><br>

**`ft_tolower`** - Convert an uppercase letter to its lowercase equivalent.<br>
  * *Returns:* The lowercase letter if the character was uppercase, or the unchanged character otherwise.<br><br>

**`ft_strlen`** - Calculate the length of a string (excluding the terminating null byte).<br>
  * *Returns:* The number of characters in the string.<br><br>

**`ft_strchr`** - Locate the first occurrence of a character in a string.<br>
  * *Returns:* A pointer to the matched character, or `NULL` if the character is not found.<br><br>

**`ft_strrchr`** - Locate the last occurrence of a character in a string.<br>
  * *Returns:* A pointer to the matched character, or `NULL` if the character is not found.<br><br>

**`ft_strncmp`** - Compare up to *n* characters of two null-terminated strings.<br>
  * *Returns:* An integer less than, equal to, or greater than zero if the first string is less than, matches, or is greater than the second string.<br><br>

**`ft_strnstr`** - Locate the first occurrence of a substring in a string, searching no more than *n* characters.<br>
  * *Returns:* A pointer to the first character of the located substring, or `NULL` if the substring is not found.<br><br>

**`ft_strlcpy`** - Copy a string to a specific size, guaranteeing null-termination (safer alternative to `strncpy`).<br>
  * *Returns:* The total length of the string it tried to create (the length of the source string).<br><br>

**`ft_strlcat`** - Concatenate strings to a specific size, guaranteeing null-termination (safer alternative to `strncat`).<br>
  * *Returns:* The total length of the string it tried to create (initial length of destination + length of source).<br><br>

**`ft_memset`** - Fill a block of memory with a specific constant byte.<br>
  * *Returns:* A pointer to the memory area.<br><br>

**`ft_bzero`** - Erase the data in a specified block of memory by writing zeroes (`\0`) to it.<br>
  * *Returns:* None (`void`).<br><br>

**`ft_memcpy`** - Copy a specified number of bytes from one memory area to another (areas must not overlap).<br>
  * *Returns:* A pointer to the destination memory area.<br><br>

**`ft_memmove`** - Copy a specified number of bytes from one memory area to another (safe for overlapping memory areas).<br>
  * *Returns:* A pointer to the destination memory area.<br><br>

**`ft_memchr`** - Scan a block of memory for the first occurrence of a specific character.<br>
  * *Returns:* A pointer to the matching byte, or `NULL` if the character does not occur in the given memory area.<br><br>

**`ft_memcmp`** - Compare two memory areas byte by byte up to a specified number of bytes.<br>
  * *Returns:* An integer less than, equal to, or greater than zero if the first memory area is less than, matches, or is greater than the second.<br><br>

**`ft_atoi`** - Convert the initial portion of a string representation of an integer to an `int` value.<br>
  * *Returns:* The converted integer value.<br><br>

**`ft_calloc`** - Allocate memory for an array of elements and initialize all bytes in the allocated storage to zero.<br>
  * *Returns:* A pointer to the allocated memory, or `NULL` if the allocation fails.<br><br>

**`ft_strdup`** - Duplicate a string by dynamically allocating enough memory for a copy and copying the original string into it.<br>
  * *Returns:* A pointer to the newly allocated string, or `NULL` if insufficient memory was available.<br><br>

### Part 2 - Additional Functions

**`ft_substr`** - Allocates and returns a substring from the string ’s’. The substring begins at index ’start’ and is of maximum size ’len’.<br>
  * *Returns:* The substring, or `NULL` if the allocation fails.<br><br>

**`ft_strjoin`** - Allocates and returns a new string, which is the result of the concatenation of ’s1’ and ’s2’.<br>
  * *Returns:* The new string, or `NULL` if the allocation fails.<br><br>

**`ft_strtrim`** - Allocates and returns a copy of ’s1’ with the characters specified in ’set’ removed from the beginning and the end of the string.<br>
  * *Returns:* The trimmed string, or `NULL` if the allocation fails.<br><br>

**`ft_split`** - Allocates and returns an array of strings obtained by splitting ’s’ using the character ’c’ as a delimiter. The array must end with a NULL pointer.<br>
  * *Returns:* The array of new strings resulting from the split, or `NULL` if the allocation fails.<br><br>

**`ft_itoa`** - Allocates and returns a string representing the integer received as an argument. Negative numbers must be handled.<br>
  * *Returns:* The string representing the integer, or `NULL` if the allocation fails.<br><br>

**`ft_strmapi`** - Applies the function ’f’ to each character of the string ’s’, and passing its index as first argument to create a new string resulting from successive applications of ’f’.<br>
  * *Returns:* The string created from the successive applications of ’f’, or `NULL` if the allocation fails.<br><br>

**`ft_striteri`** - Applies the function ’f’ on each character of the string passed as argument, passing its index as first argument. Each character is passed by address to ’f’ to be modified if necessary.<br>
  * *Returns:* None (`void`).<br><br>

**`ft_putchar_fd`** - Outputs the character ’c’ to the given file descriptor.<br>
  * *Returns:* None (`void`).<br><br>

**`ft_putstr_fd`** - Outputs the string ’s’ to the given file descriptor.<br>
  * *Returns:* None (`void`).<br><br>

**`ft_putendl_fd`** - Outputs the string ’s’ to the given file descriptor followed by a newline.<br>
  * *Returns:* None (`void`).<br><br>

**`ft_putnbr_fd`** - Outputs the integer ’n’ to the given file descriptor.<br>
  * *Returns:* None (`void`).<br><br>

### Part 3 - Linked Lists

**`ft_lstnew`** - Allocates and returns a new node. The member variable ’content’ is initialized with the value of the parameter ’content’. The variable ’next’ is initialized to `NULL`.<br>
  * *Returns:* The new node, or `NULL` if the allocation fails.<br><br>

**`ft_lstadd_front`** - Adds the node ’new’ at the beginning of the list.<br>
  * *Returns:* None (`void`).<br><br>

**`ft_lstsize`** - Counts the number of nodes in a list.<br>
  * *Returns:* The length of the list.<br><br>

**`ft_lstlast`** - Returns the last node of the list.<br>
  * *Returns:* The last node of the list.<br><br>

**`ft_lstadd_back`** - Adds the node ’new’ at the end of the list.<br>
  * *Returns:* None (`void`).<br><br>

**`ft_lstdelone`** - Takes as a parameter a node and frees the memory of the node’s content using the function ’del’ given as a parameter and frees the node. The memory of ’next’ must not be freed.<br>
  * *Returns:* None (`void`).<br><br>

**`ft_lstclear`** - Deletes and frees the given node and every successor of that node, using the function ’del’ and `free(3)`. Finally, the pointer to the list must be set to `NULL`.<br>
  * *Returns:* None (`void`).<br><br>

**`ft_lstiter`** - Iterates the list ’lst’ and applies the function ’f’ on the content of each node.<br>
  * *Returns:* None (`void`).<br><br>

**`ft_lstmap`** - Iterates the list ’lst’ and applies the function ’f’ on the content of each node. Creates a new list resulting from the successive applications of the function ’f’. The ’del’ function is used to delete the content of a node if needed.<br>
  * *Returns:* The new list, or `NULL` if the allocation fails.<br><br>

# Instructions

### Prerequisites
To compile and use this library, you will need:
*   A C compiler (`gcc`)
*   `make`

### Compilation
The project includes a `Makefile` that compiles all source files (including linked list functions) into a static library (`libft.a`). 

Run the following commands in the root of the repository:
*   **`make`** (or `make all`) - Compiles all the functions and generates the `libft.a` library.
*   **`make clean`** - Removes all the `.o` (object) files.
*   **`make fclean`** - Removes the `.o` files and the `libft.a` binary.
*   **`make re`** - Cleans everything and recompiles the entire library from scratch.

### Run / Usage
To compile your project with the library, use the following command:
```bash
gcc -Wall -Wextra -Werror your_file.c -L. -lft -o your_program
```

# Resources

### Classic References
*   **Linux Man Pages:** The primary resource for understanding the expected behavior and edge cases of standard `libc` functions (e.g., `man 3 memcpy`).

### AI Usage

Artificial Intelligence tools were used in this project for the following tasks:
*   **Concept Learning:** As a virtual tutor to explain complex C concepts (like pointer arithmetic, memory allocation, and the specific overlapping behavior of `memmove` vs `memcpy`) to deeply understand the functions before implementing them.
*   **Documentation:** To help structure, format, and generate the Markdown content for this `README.md` file.
