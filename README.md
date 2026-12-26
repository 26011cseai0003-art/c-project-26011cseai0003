# File Character Filter & Case Normalizer

**Project Number:** 52  
**Roll Number:** 26011CSEAI0003  
**Language:** C

## What the project does

This program reads a text file one character at a time using `fgetc()`, applies a selected operation, and writes the result to another file using `fputc()`.

The program provides these menu options:

1. **Convert to lowercase** – changes letters to lowercase.
2. **Convert to uppercase** – changes letters to uppercase.
3. **Remove non-printable characters** – removes non-printable characters while keeping newline and tab characters.
4. **Exit** – closes the input file and ends the program.

The program checks whether files open successfully and reports read or write errors.

## Files in this repository

- `file1.c` – C source code for the project.
- `README.md` – project description and instructions.

## Requirements

A C compiler such as GCC.

## How to compile

Open a terminal in the project folder and run:

```bash
gcc -std=c11 -Wall -Wextra -pedantic file1.c -o file_filter
```

## How to run

On Linux, macOS, or Termux, run:

```bash
./file_filter
```

On Windows, run the compiled executable:

```text
file_filter.exe
```

Keep the input text file in the same folder as the program, or enter its path when prompted.

## Sample input

Create a file named `input.txt` containing:

```text
Hello World
Welcome To C Programming
```

## Sample run

```text
Enter input file name: input.txt

1. Convert to lowercase
2. Convert to uppercase
3. Remove non-printable characters
4. Exit
Enter choice (1-4): 2
Enter output file name: output.txt
File processed successfully and saved to output.txt
```

## Sample output

For menu choice `2`, the contents of `output.txt` will be:

```text
HELLO WORLD
WELCOME TO C PROGRAMMING
```

## Important functions used

| Function | Purpose |
|---|---|
| `fopen()` | Opens a file. |
| `fgetc()` | Reads one character from a file. |
| `fputc()` | Writes one character to a file. |
| `tolower()` | Converts a character to lowercase. |
| `toupper()` | Converts a character to uppercase. |
| `isprint()` | Checks whether a character is printable. |
| `fclose()` | Closes a file. |
| `EOF` | Indicates the end of the input file. |

## Notes

- Use different names for the input and output files.
- The input file must exist before running the program.
- The output file is created if it does not exist. If it already exists, its previous contents are overwritten.
