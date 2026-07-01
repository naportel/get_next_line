*This project has been created as part of the 42 curriculum by naportel.*

# Description

Get next line is a project that asks you to create a function that can reads the file descriptor given as a parameter and returns the first line and, when reutilized, it "get" the "next line" and returns it. It'll always return a single line unless it's the end of the file, which returns a null character.

## Tecnical Choice

The project introduces you static variables which, since the code is reading per BUFFER_SIZE, the static variables were realy useful in my code. If a line is smaller than the buffer, the code will spare the the already read characters on a static variable for the next time "get_next_line" is utilized again.

# Instructions

Before compiling, you will need a main that opens a file or the terminal itself (fd = 1) with the function "open()" and then use his file descriptor as parameter for "get_next_line()" function. If you use get_next_line once, it'll return only the first line. Using more than once, the function will always return the following line.
To compile and run the program, you may use the usual compiling code however, now with an additional, the BUFFER_SIZE. By default, the BUFFER_SIZE is set on 1000, but you can modify it by recompiling it with BUFFER_SIZE=number between the flags and files.

### Usage Example
- "cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 files.c"

# Resources
The project was mostly made with dvitorino and gustada-, but I researched further about static variables and how the function "read" works, and [a video about a similar project by Oceano](https://www.youtube.com/watch?v=8E9siq7apUU). The only time I utilized AI was only to check possible memory leaks and double free's.
