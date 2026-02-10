# Sudoku Solver (C++)

This project is a Sudoku Solver written in C++ using the backtracking algorithm.
It solves a standard 9×9 Sudoku puzzle where empty cells are represented by 0.

## Description

The program reads a 9×9 Sudoku grid from the user and attempts to fill in the
missing numbers while following Sudoku rules:
- Each number from 1 to 9 appears only once in each row
- Each number from 1 to 9 appears only once in each column
- Each number from 1 to 9 appears only once in each 3×3 subgrid

If a solution exists, the solved Sudoku grid is printed.
Otherwise, the program reports that no solution exists.

## Algorithm

The solver uses the Backtracking algorithm:
1. Find an empty cell (value 0)
2. Try numbers from 1 to 9
3. Check if the number is safe to place
4. Place the number and recursively solve
5. Backtrack if no valid number can be placed

## Input Format

- Input consists of 9 rows
- Each row contains 9 integers separated by spaces
- Use 0 to represent empty cells

Example input:

5 3 0 0 7 0 0 0 0
6 0 0 1 9 5 0 0 0
0 9 8 0 0 0 0 6 0
8 0 0 0 6 0 0 0 3
4 0 0 8 0 3 0 0 1
7 0 0 0 2 0 0 0 6
0 6 0 0 0 0 2 8 0
0 0 0 4 1 9 0 0 5
0 0 0 0 8 0 0 7 9

## Output

- Prints the solved Sudoku grid if a solution exists
- Prints a message if no solution exists

## How to Compile and Run

Compile the program:
g++ sudoku.cpp -o sudoku

Run the program:
./sudoku

## Files

sudoku.cpp
README.md

## Requirements

- C++ compiler (g++)
- Standard C++ library

## Notes

- Works only for valid Sudoku puzzles
- Designed for learning and academic purposes
