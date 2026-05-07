# String Reversal

![C++](https://img.shields.io/badge/C%2B%2B-17-blue?style=for-the-badge&logo=cplusplus)
![STL](https://img.shields.io/badge/STL-Algorithm-orange?style=for-the-badge)
![Strings](https://img.shields.io/badge/String-Processing-success?style=for-the-badge)
![Beginner Project](https://img.shields.io/badge/Beginner-Project-brightgreen?style=for-the-badge)
![Console App](https://img.shields.io/badge/Console-Application-purple?style=for-the-badge)

## 📌 Project Overview

This project is a simple C++ console application that reverses a user-entered string. It accepts a complete line of text, including spaces, reverses it in place, and displays the final reversed output.

The implementation uses the Standard Template Library function `reverse()` from `<algorithm>`, making the solution concise, efficient, and idiomatic.

## ✨ Features

- Accepts full-line string input using `getline()`
- Reverses the string in place
- Handles words, sentences, spaces, and symbols
- Uses a reusable `revString()` function
- Demonstrates clean use of the C++ STL

## 🧠 Concepts Used

| Concept | Description |
| --- | --- |
| Strings | Stores and processes user text |
| Pass by Reference | Modifies the original string directly |
| STL Algorithm | Uses `std::reverse()` |
| Console I/O | Reads input and prints output |

## 🛠️ Technologies Used

- C++
- STL `<string>`
- STL `<algorithm>`
- Terminal / Command Prompt

## ⚙️ How It Works

1. The program asks the user to enter a string.
2. `getline(cin, str)` reads the complete input line.
3. The `revString()` function receives the string by reference.
4. `reverse(str.begin(), str.end())` reverses all characters.
5. The reversed string is printed to the console.

## 💻 Sample Input/Output

```text
Enter the string to be reversed: Cognifyz Internship
Reversed string: pihsnretnI zyfingoC
```

## 📊 Complexity Analysis

| Operation | Complexity |
| --- | --- |
| String reversal | O(n) |
| Extra space | O(1) |

`n` represents the number of characters in the input string.

## ▶️ How to Run

```bash
g++ main.cpp -o main
./main
```

For Windows:

```bash
g++ main.cpp -o main.exe
main.exe
```

## 📁 Folder Structure

```text
Task1_StringReversal/
├── main.cpp
└── README.md
```

## 🎯 Learning Outcomes

- Learned how to handle complete string input
- Practiced passing variables by reference
- Understood how STL algorithms simplify common operations
- Improved confidence with basic console applications

## 🚀 Future Improvements

- Add an option to reverse words without reversing individual characters
- Support repeated operations through a menu
- Add input validation and formatted output

## 👨‍💻 Author

**Md Amaan Khan**  
C++ Internship Project - Cognifyz Technologies
