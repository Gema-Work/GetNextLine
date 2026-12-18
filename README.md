*This activity has been created as part of the 42 curriculum by jbillonn.*

## Description
This repository contains the function `char *get_next_line(int fd);`, which returns a line read from a file descriptor using the function `ssize_t read(int fildes, void *buf, size_t nbyte);`.

### Algorithm choices
With each call, this algorithm stacks all reads of BUFFER_SIZE bytes. It then takes everything up to the newline character (`\n`) and returns it. If there is no newline character, it returns everything that was read.
The variable `static char *res` stores what remains after the newline, which will allow the next call to `get_next_line()` to return the excess data read by `read()`.

## Instructions

### Compilation
`BUFFER_SIZE` is the number of bytes read on each call to `read`. Its default value is 42, and it can be changed at compile time:
```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 *.c
```
There is no `main()` function in this repository. It's up to you to add one to use or test the function.

## Resources
- `man 2 read`, `man 2 open`, `man 3 malloc`, `man 3 free` : official documentation for the functions and the libc used.

**AI USAGE**
AI was used solely to translate this file.
