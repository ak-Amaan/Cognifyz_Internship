# File Copy

![C++](https://img.shields.io/badge/C%2B%2B-17-blue?style=for-the-badge&logo=cplusplus)
![File Handling](https://img.shields.io/badge/File-Handling-orange?style=for-the-badge)
![Streams](https://img.shields.io/badge/C%2B%2B-Streams-success?style=for-the-badge)
![Console App](https://img.shields.io/badge/Console-Application-purple?style=for-the-badge)
![Beginner Project](https://img.shields.io/badge/Beginner-Project-brightgreen?style=for-the-badge)

## 📌 Project Overview

This project is a C++ file handling application that copies text content from one file to another. It asks the user for a source filename and a destination filename, then reads the source file line by line and writes the same content into the destination file.

The program demonstrates practical use of `ifstream`, `ofstream`, and line-based file processing.

## ✨ Features

- Accepts source and destination filenames from the user
- Reads text files line by line
- Writes copied content to a new or existing destination file
- Checks whether the source file can be opened
- Uses a reusable `copyFile()` function

## 🧠 Concepts Used

| Concept | Description |
| --- | --- |
| File Input | Uses `ifstream` to read files |
| File Output | Uses `ofstream` to write files |
| Line Processing | Uses `getline()` for line-by-line copying |
| Boolean Return | Returns success or failure from `copyFile()` |
| Resource Management | Closes file streams after use |

## 🛠️ Technologies Used

- C++
- `<fstream>`
- Text files
- Terminal / Command Prompt

## ⚙️ How It Works

1. The user enters the source filename.
2. The user enters the destination filename.
3. The program opens the source file using `ifstream`.
4. If the source file cannot be opened, an error message is displayed.
5. If successful, each line is read and written to the destination file.
6. The program confirms that the copy operation completed successfully.

## 💻 Sample Input/Output

```text
Enter source filename: input.txt
Enter destination filename: output.txt
File copied successfully.
```

Example source file:

```text
Welcome to Cognifyz Technologies.
This file will be copied using C++ file streams.
```

Example destination file after execution:

```text
Welcome to Cognifyz Technologies.
This file will be copied using C++ file streams.
```

## 📊 Complexity Analysis

| Operation | Complexity |
| --- | --- |
| File copy | O(n) |
| Extra space | O(1) |

`n` represents the number of lines or characters read from the source file.

## ▶️ How to Run

```bash
g++ main.cpp -o main
./main
```

Make sure the source file exists in the same folder, or provide a valid relative/absolute path.

For Windows:

```bash
g++ main.cpp -o main.exe
main.exe
```

## 📁 Folder Structure

```text
Task5_FileCopy/
├── input.txt
├── output.txt
├── main.cpp
└── README.md
```

## 🎯 Learning Outcomes

- Learned how to read from and write to files in C++
- Practiced stream-based file handling
- Understood basic error checking for file operations
- Built a practical utility-style console program

## 🚀 Future Improvements

- Add support for binary file copying
- Preserve exact file formatting without always appending a newline
- Validate destination file creation
- Display file size or number of copied lines

## 👨‍💻 Author

**Md Amaan Khan**  
C++ Internship Project - Cognifyz Technologies
