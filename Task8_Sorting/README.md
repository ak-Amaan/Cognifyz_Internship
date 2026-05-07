# Sorting

![C++](https://img.shields.io/badge/C%2B%2B-17-blue?style=for-the-badge&logo=cplusplus)
![Algorithms](https://img.shields.io/badge/Algorithm-Bubble_Sort-orange?style=for-the-badge)
![STL](https://img.shields.io/badge/STL-Vector-success?style=for-the-badge)
![Sorting](https://img.shields.io/badge/Sorting-Ascending%20%7C%20Descending-purple?style=for-the-badge)
![Console App](https://img.shields.io/badge/Console-Application-brightgreen?style=for-the-badge)

## 📌 Project Overview

This project sorts a list of integers entered by the user. It supports both ascending and descending order and uses the Bubble Sort algorithm to arrange the elements.

The program stores input values in a `vector<int>`, applies sorting based on the user's selected mode, and prints the final sorted sequence.

## ✨ Features

- Accepts dynamic vector size from the user
- Stores numbers using `std::vector`
- Sorts in ascending order with option `a`
- Sorts in descending order with option `d`
- Implements Bubble Sort manually
- Prints sorted output in a clean sequence

## 🧠 Concepts Used

| Concept | Description |
| --- | --- |
| Vector | Stores dynamic integer input |
| Bubble Sort | Repeatedly swaps adjacent elements |
| Swap Operation | Uses `swap()` to exchange values |
| Nested Loops | Compares adjacent pairs across passes |
| Conditional Sorting | Changes comparison logic by order choice |

## 🛠️ Technologies Used

- C++
- STL `vector`
- STL `algorithm`
- Console input/output

## ⚙️ How It Works

1. The user enters the number of elements.
2. The program reads each integer into a vector.
3. The user selects ascending (`a`) or descending (`d`) order.
4. Bubble Sort compares adjacent elements.
5. If elements are in the wrong order, they are swapped.
6. The sorted vector is displayed.

## 💻 Sample Input/Output

```text
Enter the size of vector: 6
Enter the elements: 42 7 19 3 88 12
For assending enter a, descending enter d : a
3 7 12 19 42 88
```

Descending example:

```text
Enter the size of vector: 5
Enter the elements: 10 4 25 1 8
For assending enter a, descending enter d : d
25 10 8 4 1
```

## 📊 Complexity Analysis

| Operation | Complexity |
| --- | --- |
| Bubble Sort best/average/worst case | O(n²) |
| Extra space | O(1) |

`n` represents the number of elements in the vector.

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
Task8_Sorting/
├── main.cpp
└── README.md
```

## 🎯 Learning Outcomes

- Learned how Bubble Sort works internally
- Practiced vector input and traversal
- Understood ascending and descending comparison conditions
- Improved understanding of nested loops and algorithm complexity

## 🚀 Future Improvements

- Validate sorting choice input
- Add optimized Bubble Sort with early stopping
- Compare Bubble Sort with `std::sort()`
- Support floating-point numbers

## 👨‍💻 Author

**Md Amaan Khan**  
C++ Internship Project - Cognifyz Technologies
