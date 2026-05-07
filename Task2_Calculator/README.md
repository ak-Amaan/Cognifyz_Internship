# Calculator

![C++](https://img.shields.io/badge/C%2B%2B-17-blue?style=for-the-badge&logo=cplusplus)
![OOP](https://img.shields.io/badge/OOP-Class_Based-purple?style=for-the-badge)
![Arithmetic](https://img.shields.io/badge/Arithmetic-Operations-orange?style=for-the-badge)
![Switch Case](https://img.shields.io/badge/Switch--Case-Control_Flow-success?style=for-the-badge)
![Console App](https://img.shields.io/badge/Console-Application-brightgreen?style=for-the-badge)

## 📌 Project Overview

This project is a menu-style arithmetic calculator built in C++. It performs basic mathematical operations on two numbers and demonstrates how object-oriented programming can be used to group calculation logic inside a dedicated `Calculator` class.

The calculator supports addition, subtraction, multiplication, division, and modulo operations.

## ✨ Features

- Performs five arithmetic operations
- Uses a class-based design
- Handles division by zero
- Handles modulo by zero
- Uses `switch` statements for operation selection
- Supports decimal input for most operations

## 🧠 Concepts Used

| Concept | Description |
| --- | --- |
| Class | Encapsulates calculator behavior |
| Methods | Uses `calculate()` for operation logic |
| Switch-Case | Selects the requested operator |
| Type Casting | Converts values to integers for modulo |
| Error Handling | Checks invalid operators and zero division |

## 🛠️ Technologies Used

- C++
- Object-Oriented Programming
- Console input/output

## ⚙️ How It Works

1. The user enters two numbers.
2. The user selects an operator: `+`, `-`, `*`, `/`, or `%`.
3. The program calls `calc.calculate(a, b, op)`.
4. A `switch` statement executes the correct arithmetic operation.
5. The result is displayed on the console.

## 💻 Sample Input/Output

```text
Enter first number: 25
Enter second number: 5
Enter operator (+, -, *, /, %): /
Result = 5
```

Example with error handling:

```text
Enter first number: 10
Enter second number: 0
Enter operator (+, -, *, /, %): /
Error: Division by zero not allowed.
Result = 0
```

## 📊 Complexity Analysis

| Operation | Complexity |
| --- | --- |
| Calculation | O(1) |
| Extra space | O(1) |

Each operation takes constant time.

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
Task2_Calculator/
├── main.cpp
└── README.md
```

## 🎯 Learning Outcomes

- Practiced class creation in C++
- Learned to structure arithmetic logic cleanly
- Used condition-based control flow with `switch`
- Understood basic runtime error checks

## 🚀 Future Improvements

- Add repeated calculations using a loop
- Improve modulo handling for decimal input
- Add scientific operations such as power, square root, and percentage
- Display cleaner messages for invalid input

## 👨‍💻 Author

**Md Amaan Khan**  
C++ Internship Project - Cognifyz Technologies
