# Student Database Management System in C

A menu-driven C mini project for managing student records using a singly linked list, dynamic memory allocation, and file handling.

## Overview

The Student Database Management System allows users to add, display, delete, and sort student records. Records can also be saved to a file and loaded when the program starts.

This project demonstrates practical use of core C programming concepts and modular source-file organization.

## Features

- Add student records with roll number, name, and percentage
- Display stored student records
- Delete records by roll number or name
- Sort records by student name or percentage
- Save records to a data file
- Load saved records when the program starts
- Manage records dynamically using a singly linked list

> Note: The main menu includes a Modify option, but the uploaded source currently does not contain a working `stud_mod()` implementation. Add/fix that module before describing modification as a completed feature.

## Concepts Used

- C programming
- Structures
- Pointers
- Singly linked lists
- Dynamic memory allocation (`malloc()` and `free()`)
- Functions and modular programming
- String handling
- File handling (`fopen()`, `fscanf()`, `fprintf()`, `fclose()`)

## Project Files

| File | Purpose |
|---|---|
| `header.h` | Student structure and function declarations |
| `mainfile.c` | Main program and menu |
| `student_add.c` | Adds student records |
| `student_del.c` | Deletes student records |
| `student_print.c` | Displays student records |
| `student_sort.c` | Sorts records by name or percentage |
| `student_save.c` | Saves and loads records |
| `student_modify.c` | Currently needs correction; uploaded file contains duplicate save/load functions |

## Build and Run

Compile the project modules after correcting the duplicate save/load definitions and implementing `stud_mod()`:

```bash
gcc mainfile.c student_add.c student_del.c student_print.c student_sort.c student_save.c student_modify.c -o student_db
```

Run the application:

```bash
./student_db
```

The program uses `student.dat` in its current working directory to store saved records.

## Menu

```text
**** STUDENT RECORD MENU ****
A/a : Add
D/d : Delete
S/s : Show
M/m : Modify
V/v : Save
T/t : Sort
E/e : Exit
```

## Learning Outcome

This project helped practice linked-list operations, pointer handling, dynamic memory allocation, file persistence, and organizing a C application into multiple source files.

## Future Improvements

- Complete and test the Modify Student feature
- Improve input validation and error handling
- Support student names containing spaces in saved-file loading
- Add search functionality
- Improve the display format and user interface

## Author

Add your name here.
