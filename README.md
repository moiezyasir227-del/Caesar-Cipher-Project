# Caesar Cipher Project

A beginner-level C++ console application that demonstrates the Caesar Cipher technique and basic file handling.

## Features

- Encrypts a message using a shift key.
- Decrypts a message using a shift key.
- Supports uppercase and lowercase English letters.
- Keeps spaces, numbers, and punctuation unchanged.
- Validates the shift key (1 to 25).
- Saves encryption and decryption records in `CaesarRecords.txt`.
- Displays previously saved records.

## Concepts Used

- C++ strings and loops
- Conditional statements
- Functions
- Input validation
- File handling with `ifstream` and `ofstream`
- `getline()` for reading complete messages

## How to Run

1. Open `main.cpp` in a C++ compiler such as Dev-C++.
2. Compile and run the program.
3. Select an option from the menu:
   - `1` — Encrypt Message
   - `2` — Decrypt Message
   - `3` — View Saved Records
   - `4` — Exit
4. Enter a message and a shift key from 1 to 25 when requested.

The program creates or updates `CaesarRecords.txt` in its current working directory when an operation is saved.

## Example

With the message `HELLO` and shift key `3`:

- Encrypted message: `KHOOR`
- Decrypted message: `HELLO` (when decrypting `KHOOR` with key `3`)

## Project Note

This is an educational project for learning C++ programming and file handling.
