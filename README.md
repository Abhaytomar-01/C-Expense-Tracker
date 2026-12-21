# C Expense Tracker

A command-line expense tracking application built using C. This project was developed to practise core C programming concepts, including structures, pointers, functions, arrays, and binary file handling.

## Features

- Add new expenses.
- Prevent duplicate expense IDs.
- Search expenses by ID.
- View all recorded expenses.
- Calculate total expenses.
- Save expense records to a binary file.
- Load previously saved records when the program starts.
- Validate basic user input.

## Technologies Used

- C
- Git
- GitHub
- Visual Studio Code

## Project Structure

```text
C-Expense-Tracker/
├── data/
│   └── .gitkeep
├── docs/
│   └── .gitkeep
├── include/
│   └── Expense.h
├── src/
│   ├── Expense.c
│   └── main.c
├── tests/
│   └── .gitkeep
├── .gitignore
└── README.md
```

## How to Compile and Run

Make sure you have GCC installed.

From the project root directory, run:

```bash
gcc -Wall -Wextra -std=c11 -Iinclude src/main.c src/Expense.c -o expense_tracker
```

Run the program:

```bash
./expense_tracker
```

## Data Storage

- Expense records are stored in `data/expenses.bin`.
- Binary file handling is implemented using `fwrite()` and `fread()`.
- Records are loaded automatically when the application starts.
- The application supports a maximum of 100 expenses.
- Amounts are stored in paise using `long long`.

## Concepts Practised

- Structures
- Arrays and pointers
- Functions and modular programming
- Input validation
- File handling
- Binary read and write operations
- Git and GitHub version control

## Author

Abhay Tomar