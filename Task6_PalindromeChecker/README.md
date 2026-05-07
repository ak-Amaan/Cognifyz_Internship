# Palindrome Checker

![C++](https://img.shields.io/badge/C%2B%2B-17-blue?style=for-the-badge&logo=cplusplus)
![Strings](https://img.shields.io/badge/String-Processing-orange?style=for-the-badge)
![Algorithms](https://img.shields.io/badge/Algorithm-Two_Pointer-success?style=for-the-badge)
![Case Insensitive](https://img.shields.io/badge/Case-Insensitive-purple?style=for-the-badge)
![Console App](https://img.shields.io/badge/Console-Application-brightgreen?style=for-the-badge)

## 📌 Project Overview

This project checks whether a user-entered string is a palindrome. A palindrome is a word, phrase, or sequence that reads the same forward and backward.

The implementation uses the two-pointer technique and compares characters from both ends of the string while ignoring spaces and letter case.

## ✨ Features

- Accepts full-line input using `getline()`
- Checks palindromes using two pointers
- Ignores spaces during comparison
- Performs case-insensitive character comparison
- Works for words and simple phrases

## 🧠 Concepts Used

| Concept | Description |
| --- | --- |
| Two-Pointer Technique | Compares characters from both ends |
| String Traversal | Moves left and right indexes inward |
| Case Conversion | Uses `tolower()` for case-insensitive checks |
| Conditional Logic | Returns false on the first mismatch |

## 🛠️ Technologies Used

- C++
- Strings
- Character handling
- Console input/output

## ⚙️ How It Works

1. The user enters a string.
2. The left pointer starts at the beginning of the string.
3. The right pointer starts at the end of the string.
4. Spaces are skipped from both directions.
5. Characters are converted to lowercase before comparison.
6. If every matching pair is equal, the string is treated as a palindrome.

## 💻 Sample Input/Output

```text
Enter a string to check palindrome: Never odd or even
Palindrome
```

Another example:

```text
Enter a string to check palindrome: Cognifyz
palindrome
```

> Note: The current source prints `palindrome` in lowercase for the non-palindrome branch.

## 📊 Complexity Analysis

| Operation | Complexity |
| --- | --- |
| Palindrome check | O(n) |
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
Task6_PalindromeChecker/
├── main.cpp
└── README.md
```

## 🎯 Learning Outcomes

- Learned how to solve string problems using two pointers
- Practiced case-insensitive comparisons
- Understood how to ignore spaces during validation
- Improved algorithmic thinking for text-based problems

## 🚀 Future Improvements

- Print `Not Palindrome` for failed checks
- Ignore punctuation marks and special characters
- Add unit tests for common palindrome phrases
- Support Unicode-aware character handling

## 👨‍💻 Author

**Md Amaan Khan**  
C++ Internship Project - Cognifyz Technologies
