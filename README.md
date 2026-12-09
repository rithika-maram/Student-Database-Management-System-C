# Student Database Management System in C

A menu-driven student record management application developed using C programming. The project uses a singly linked list to manage student records and file handling to store and retrieve data.

## Overview

The Student Database Management System allows users to add, display, modify, delete, and sort student records. Records can be saved to a file and loaded when the application starts.

This mini project demonstrates practical implementation of C programming fundamentals, pointers, dynamic memory allocation, linked lists, and file operations.

## Features

- Add student records with automatically assigned roll numbers
- Display all student records
- Modify a student's name or percentage
- Delete student records using roll number or name
- Sort records by student name or percentage
- Save student records to a file
- Load previously saved records when the program starts
- Exit with an option to save records

## Technologies and Concepts

- C Programming
- Structures
- Pointers
- Singly Linked Lists
- Dynamic Memory Allocation (`malloc()` and `free()`)
- Functions and modular programming
- String handling
- File handling (`fopen()`, `fscanf()`, `fprintf()`, `fclose()`)

## Project Structure

| File | Description |
|---|---|
| `header.h` | Structure definition, header inclusions, and function declarations |
| `mainfile.c` | Main function and menu-driven control |
| `student_add.c` | Adds student records |
| `student_del.c` | Deletes student records |
| `student_print.c` | Displays student records |
| `student_modify.c` | Modifies student details |
| `student_save.c` | Saves and loads student records |
| `student_sort.c` | Sorts records by name or percentage |
| `student.dat` | Data file used to store student records (created when saving) |

## Menu Options

| Option | Operation |
|---|---|
| `A/a` | Add Student |
| `D/d` | Delete Student |
| `S/s` | Show Student Records |
| `M/m` | Modify Student |
| `V/v` | Save Records |
| `T/t` | Sort Records |
| `E/e` | Exit |

## How to Compile and Run

Make sure you are in the project directory and have GCC installed.

Compile the source files:

```bash
gcc mainfile.c student_add.c student_del.c student_print.c student_modify.c student_save.c student_sort.c -o student
```

Run the program:

```bash
./student
```

The program uses `student.dat` in the current working directory to save and load student records.

## Project Output Screenshots

### Adding and Displaying Student Records

![Adding and displaying student records](screenshots/add_students.webp)

### Sorting Student Records

![Sorting student records](screenshots/sort_students.webp)

### Modifying Student Details

![Modifying student details](screenshots/modify_student.webp)

### Deleting Student Records

![Deleting student records](screenshots/delete_student.webp)

### Saving and Loading Records

![Saving and loading student records](screenshots/save_load_students.webp)

## Learning Outcomes

- Practiced implementing linked-list operations in C
- Improved understanding of structures, pointers, and dynamic memory allocation
- Applied file handling to store and retrieve records
- Organized a C application into multiple source files
- Practiced menu-driven program design and record management

## Future Enhancements

- Add stronger input validation and error handling
- Support student names with spaces in file storage and loading
- Add search and filtering options
- Improve the terminal output and user interface

## Author

**Ritika Maram**
