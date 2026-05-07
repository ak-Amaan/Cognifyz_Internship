# Inventory Management System

![C++](https://img.shields.io/badge/C%2B%2B-17-blue?style=for-the-badge&logo=cplusplus)
![OOP](https://img.shields.io/badge/OOP-Classes-purple?style=for-the-badge)
![STL](https://img.shields.io/badge/STL-Vector-success?style=for-the-badge)
![CRUD](https://img.shields.io/badge/Inventory-Management-orange?style=for-the-badge)
![Console App](https://img.shields.io/badge/Console-Application-brightgreen?style=for-the-badge)

## 📌 Project Overview

This project is a console-based Inventory Management System built in C++. It allows users to add inventory items, display all stored items, and search for items by ID or name.

The program demonstrates object-oriented programming through an `Item` class and uses `vector<Item>` as an in-memory inventory store.

## ✨ Features

- Add new inventory items
- Store item ID, name, and quantity
- Display the complete inventory list
- Search items by numeric ID
- Search items by name using case-insensitive matching
- Handles invalid menu input gracefully
- Runs continuously until the user chooses to exit

## 🧠 Concepts Used

| Concept | Description |
| --- | --- |
| Class and Objects | Represents each inventory item as an object |
| Encapsulation | Keeps item fields private with getter methods |
| Vector | Stores inventory records dynamically |
| Linear Search | Searches inventory by ID or name |
| Menu-Driven Programming | Provides repeated user actions through a loop |
| Input Validation | Handles invalid menu choices |

## 🛠️ Technologies Used

- C++
- Object-Oriented Programming
- STL `vector`
- STL `string`
- Console input/output

## ⚙️ How It Works

1. The program starts with an empty inventory vector.
2. A menu is displayed with options to add, display, search, or exit.
3. When adding an item, the program collects ID, name, and quantity.
4. The item is stored as an `Item` object inside the vector.
5. Display prints every item using the `display()` member function.
6. Search by ID compares the entered ID with each stored item ID.
7. Search by name converts both names to lowercase before comparison.

## 💻 Sample Input/Output

```text
 Inventory Management System
1. Add Item
2. Display Items
3. Search by ID
4. Search by Name
5. Exit
Enter your choice: 1
Enter item ID: 101
Enter item name: Keyboard
Enter quantity: 15
Item added successfully!
```

Display example:

```text
Enter your choice: 2

Inventory List:
ID: 101 | Name: Keyboard | Quantity: 15
```

Search example:

```text
Enter your choice: 3
Enter ID to search: 101
Item Found:
ID: 101 | Name: Keyboard | Quantity: 15
```

## 📊 Complexity Analysis

| Operation | Complexity |
| --- | --- |
| Add item | O(1) amortized |
| Display items | O(n) |
| Search by ID | O(n) |
| Search by name | O(n * m) |
| Extra space | O(n) |

`n` is the number of stored items, and `m` is the average length of item names.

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
Task10_InventoryManagement/
├── main.cpp
└── README.md
```

## 🎯 Learning Outcomes

- Built a complete menu-driven C++ application
- Practiced creating classes with private data members
- Learned how to store objects inside vectors
- Applied linear search to real-world inventory data
- Improved input handling for interactive programs

## 🚀 Future Improvements

- Add update and delete item options
- Prevent duplicate item IDs
- Save inventory data to a file
- Add sorting by item name, ID, or quantity
- Build a GUI or database-backed version

## 👨‍💻 Author

**Md Amaan Khan**  
C++ Internship Project - Cognifyz Technologies
