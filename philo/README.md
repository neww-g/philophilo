*This project has been created as part of the 42 curriculum by gwrigaul.*

# Description

The Dining philosophers problem illustrates sychronization issues.

## Parameters

Some philosophers are around a table. They can have three states : eating, thinking or sleeping. To be able to eat, they need two forks. (*Fun fact : it was originally chopsticks, which makes a lot more sense*), but there are only as many forks as philosophers. The goal is to avoid the 

-------

# Instructions

A Makefile is present at the root of this repository. Below are precise instructions for compiling, cleaning and running the program, plus short notes on organizing sources and headers.

## Build and run
### Compile the whole project (will also build libft)
make

### Remove object files only
make clean

### Remove object files, executable and the libft static library
make fclean

### Rebuild from scratch
make re

## Valid parameters
All other arguments (or not enough arguments) are invalid and displays a list of the possible parameters.

-------

# Resources

Here is a list of precious resources (websites) that I used to understand the main concepts of this project.

### General
- man *insert here every external function allowed by the subject*
- [Dining philosophers problem (Wikipedia)](https://en.wikipedia.org/wiki/Dining_philosophers_problem) : First approach

### Multithreading
- [Multithreading in C (Geeksforgeeks.org)](https://www.geeksforgeeks.org/c/multithreading-in-c/) : Global concept and main pthreads library functions explained

## Use of AI
I used Gemini to help me fix some threads sychronization problems.
As usual, the code and logic are fully mine.

-------

*This Makefile was designed without AI using a [comprehensive online makdown guide](https://www.markdownguide.org/basic-syntax/ "Markdown basic syntax") that helped me apprehend the syntax of markdown files.*
