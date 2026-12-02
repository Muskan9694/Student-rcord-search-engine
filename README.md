# Student Record Search Engine (C Language)

## 📌 Project Overview

The **Student Record Search Engine** is a menu-driven application developed using the C programming language. It helps users manage student records efficiently by using different searching and data structure techniques.

The project uses **Binary Search** and **Binary Search Tree (BST)** to search student records based on their roll numbers.

It also provides options to add, display, search, update, and delete student records.

## ✨ Features

- **Add Student:** Add a new student record with roll number, name, course, and marks.
- **Display All Students:** View all student records in sorted order of roll numbers.
- **Binary Search:** Search for a student using Binary Search.
- **BST Search:** Search for a student using a Binary Search Tree.
- **Update Student:** Modify existing student information.
- **Delete Student:** Remove a student record.
- **Display BST:** Display student records using Inorder Traversal.
- **Duplicate Prevention:** Prevents adding students with existing roll numbers.
- **Input Validation:** Checks roll numbers and marks.
- **Memory Management:** Uses dynamic memory allocation and frees allocated memory.

## 🛠️ Technologies Used

- C Programming Language
- Structures (`struct`)
- Arrays
- Pointers
- Functions
- Dynamic Memory Allocation (`malloc` and `free`)
- Binary Search
- Binary Search Tree (BST)
- Recursion
- Inorder Traversal

## 📚 Data Structures and Algorithms

### 1. Structure

The `Student` structure stores:
- Roll Number
- Student Name
- Course
- Marks

### 2. Array

An array is used to store student records in sorted order according to roll numbers.

### 3. Binary Search

Binary Search is used to find a student record efficiently in the sorted array.

**Time Complexity:** O(log n)

### 4. Binary Search Tree (BST)

A BST stores student records based on roll numbers.

- Smaller roll numbers are stored in the left subtree.
- Greater roll numbers are stored in the right subtree.

**Average Search Time Complexity:** O(log n)

**Worst Case:** O(n)

### 5. Inorder Traversal

Inorder traversal displays BST records in ascending order of roll numbers.

## 💻 How to Run the Project

### Step 1: Clone the Repository

```bash
git clone YOUR_REPOSITORY_URL
```

### Step 2: Open the Project Folder

```bash
cd Student-Record-Search-Engine
```

### Step 3: Compile the C Program

Using GCC:

```bash
gcc main.c -o student
```

### Step 4: Run the Program

For Windows:

```bash
student.exe
```

For Linux/macOS:

```bash
./student
```

## 📋 Menu Options

When you run the program, the following menu appears:

1. Add Student Record
2. Display All Students
3. Search using Binary Search
4. Search using BST
5. Update Student Record
6. Delete Student Record
7. Display BST
8. Exit

## 🎯 Learning Outcomes

Through this project, I learned:

- How to use structures in C.
- How arrays store and organize records.
- How Binary Search works.
- How to implement a Binary Search Tree.
- How recursion works in searching and deleting nodes.
- How dynamic memory allocation works.
- How to perform CRUD operations (Create, Read, Update, Delete).
- How to manage student records using data structures.

## 🔮 Future Improvements

- Add file handling to save records permanently.
- Create a graphical user interface.
- Add student login and administrator login.
- Generate student performance reports.
- Improve input validation.

## 👩‍💻 Author

**Muskan Saini**

B.Tech – Computer Science and Engineering

## ⭐ Conclusion

The Student Record Search Engine demonstrates the practical implementation of searching algorithms and data structures in C. It provides an efficient way to manage student records and helps understand the working of Binary Search and Binary Search Trees.
