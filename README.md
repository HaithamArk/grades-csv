# Student Grade Statistics (CSV Processor)

A modular C program that reads student grades from a CSV file and computes basic statistical metrics without using global variables.

## Project Structure

    .
    ├── data/
    │   └── test.csv      # Sample CSV file containing student names and grades
    ├── src/
    │   ├── csv.c         # CSV file reading and line parsing logic
    │   ├── header.h      # Struct definitions and function prototypes
    │   ├── main.c        # Program entry point and memory management
    │   └── stats.c       # Statistical calculation functions
    └── README.md

## Features

* **CSV Parsing:** Dynamically reads student names and grades from a CSV file using `malloc` and `realloc`.
* **Mean:** Calculates the average grade of the class.
* **Median:** Sorts the grades using and computes the median.
* **Standard Deviation:** Computes both the population and sample standard deviations, returned together in a `StdDev` struct.
* **Pass/Fail Rate:** Prompts the user for a minimum passing grade and displays the pass and fail percentages along with student counts.

## Requirements

* A C compiler such as `gcc`

## Compilation

Navigate to the `src/` directory and compile the source files:

**Windows (MinGW):**

    cd src
    gcc main.c csv.c stats.c -o prog

## Usage

Run the compiled executable with the path to your CSV file as a command-line argument:

    ./prog ../data/test.csv

When prompted, enter the minimum passing grade to calculate the pass and fail rates:

    Enter the minimum passing grade: 50

## CSV Format

Each line in the CSV file should contain a student name followed by a comma and an integer grade (e.g., `0`–`100`):

    Alice,85
    Bob,40
    Charlie,92
*Note: Empty lines and invalid rows (missing a student name or missing a grade) are automatically ignored during parsing.*
