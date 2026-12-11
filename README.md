*This project has been created as part of the 42 curriculum by eileprea.*

# ft_printf

## Description

ft_printf is a recode of the C function printf. We need to learn how
variadic functions work.

## Instructions
make  ------> builds libftprintf.a
make clean   ------>  removes the object files
make fclean  ------>  removes the object files and the library
make re   ------>    rebuilds everything

To use it :

cc main.c libftprintf.a

## Algorithm

- ft_printf reads the format character by character: normal characters are written directly, and the character after a % selects the conversion.
- Numbers are written by a recursive function (unsigned long, base): it prints nbr / base first, then the digit nbr % base, with no buffer or malloc.
- For %d and %i, the int is stored in a long so INT_MIN does not overflow, the - is written if needed, then the positive value goes to the same function.
- Every function returns the number of characters written or -1 on error, and each result is checked before being added to the total.

## Resources

- `man 3 stdarg`
- https://koor.fr/C/cstdarg/cstdarg.wp
- https://man.archlinux.org/man/stdarg.3.fr
- http://manpagesfr.free.fr/man/man3/stdarg.3.html
- https://en.wikipedia.org/wiki/Stdarg.h
- https://www.youtube.com/watch?v=byRw36Y3Hjs
- https://www.youtube.com/watch?v=o6l8lFd0uJY

