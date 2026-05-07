# Fibonacci Series

![C++](https://img.shields.io/badge/C%2B%2B-17-blue?style=for-the-badge&logo=cplusplus)
![Algorithms](https://img.shields.io/badge/Algorithm-Fibonacci-orange?style=for-the-badge)
![Loops](https://img.shields.io/badge/Loops-Iteration-success?style=for-the-badge)
![Math](https://img.shields.io/badge/Math-Series-purple?style=for-the-badge)
![Beginner Project](https://img.shields.io/badge/Beginner-Project-brightgreen?style=for-the-badge)

## 📌 Project Overview

This project generates the Fibonacci series up to a user-defined number of terms. The Fibonacci series is a classic programming problem where each number is calculated as the sum of the two previous numbers.

The implementation uses an iterative approach, which is efficient and easy to understand for beginners.

## ✨ Features

- Accepts the number of terms from the user
- Prints the Fibonacci sequence from `0`
- Uses an iterative loop-based algorithm
- Handles non-positive input by producing no sequence
- Keeps the logic inside a reusable function

## 🧠 Concepts Used

| Concept | Description |
| --- | --- |
| Iteration | Uses a `for` loop to generate terms |
| Variables | Maintains previous and current values |
| Functions | Uses `fibonacciSeries()` for modularity |
| Mathematical Series | Applies Fibonacci recurrence |

## 🛠️ Technologies Used

- C++
- Console input/output
- Looping constructs

## ⚙️ How It Works

1. The user enters how many Fibonacci terms should be displayed.
2. The program starts with `a = 0` and `b = 1`.
3. For each iteration, it prints the current value of `a`.
4. The next term is calculated using `next = a + b`.
5. Values are shifted forward until the requested number of terms is printed.

## 💻 Sample Input/Output

```text
Enter the number elements in series: 8
0 1 1 2 3 5 8 13
```

## 📊 Complexity Analysis

| Operation | Complexity |
| --- | --- |
| Sequence generation | O(k) |
| Extra space | O(1) |

`k` represents the number of Fibonacci terms requested by the user.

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
Task3_FibonacciSeries/
├── main.cpp
└── README.md
```

## 🎯 Learning Outcomes

- Understood iterative sequence generation
- Practiced loop-based logic building
- Learned how to update variables during each iteration
- Improved understanding of algorithmic time complexity

## 🚀 Future Improvements

- Add input validation for negative values
- Store the sequence in a vector before printing
- Add recursive and dynamic programming versions for comparison
- Support larger numbers using `long long`

## 👨‍💻 Author

**Md Amaan Khan**  
C++ Internship Project - Cognifyz Technologies
