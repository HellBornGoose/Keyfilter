# Project 1: Keyfilter

## Description
This program simulates a search filter for a virtual keyboard, similar to those found in GPS navigation systems. It processes a list of strings (e.g., city names) from standard input (`stdin`) and compares them against a user-provided prefix. 

The program determines which characters can follow the given prefix to form a valid word from the list. If only one match is found, it displays the full word. All operations are case-insensitive.

## Features
- **Case-insensitivity**: Automatically converts all input to uppercase.
- **Alphabetical Sorting**: Enabled characters are always displayed in alphabetical order.
- **Prefix Matching**: Efficiently filters through a list to find valid subsequent characters.
- **Single Result Detection**: If only one valid string remains, the program identifies it as "Found".

## Compilation
The project is written in C and can be compiled using `gcc` (standard C11). It is recommended to use the following flags for development:

```bash
gcc -std=c11 -Wall -Wextra -Werror keyfilter.c -o keyfilter
