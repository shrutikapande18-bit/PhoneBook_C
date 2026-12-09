# Phonebook Management System in C

## 📌 Project Overview

The Phonebook Management System is a menu-driven application developed using C programming. It allows users to manage contact information efficiently using a Singly Linked List and File Handling.

The application supports creating, displaying, searching, editing, deleting, and saving contacts. Dynamic memory allocation is used to manage contacts at runtime, while file handling provides permanent storage of contact information.

## 🎯 Objectives

- Understand and implement Singly Linked Lists.
- Perform dynamic memory allocation using `malloc()`.
- Implement insertion, searching, updating, and deletion operations.
- Understand file handling in C.
- Store and retrieve contact information using files.
- Practice structures, pointers, and memory management.

## 🛠️ Technologies Used

- **Programming Language:** C
- **Data Structure:** Singly Linked List
- **Memory Management:** Dynamic Memory Allocation
- **File Handling:** File I/O using `FILE*`
- **Compiler:** GCC
- **Build Tool:** Makefile

## ⚙️ Features

| Operation | Description |
|---|---|
| Create (C) | Add a new contact |
| Display (P) | Display all saved contacts |
| Find (F) | Search for a contact |
| Edit (E) | Update phone number, email, or address |
| Delete (D) | Remove an existing contact |
| Save (S) | Save contacts into a file |
| Quit (Q) | Exit the application |

## 🧠 Concepts Implemented

### 1. Structures
Used a `CONTACT` structure to store contact details.

### 2. Singly Linked List
- Maintains contacts using dynamically allocated nodes.
- Uses `head` to access the linked list.
- Uses `next` pointers to connect contact nodes.

### 3. Dynamic Memory Allocation
- `malloc()` allocates memory when creating contacts.
- `free()` releases memory when deleting contacts.
- Remaining allocated nodes are freed during program termination.

### 4. File Handling
- Uses `FILE*` to perform file operations.
- Stores contact details in `contacts.txt`.
- Uses `fopen()` and `fprintf()` to save contact information.
- Supports retrieving previously saved contacts.

## 🚀 How to Run

**Step 1: Clone the repository**

```bash
git clone <your-repository-url>
cd Phonebook
```

**Step 2: Clean previous build files**

```bash
make clean
```

**Step 3: Compile the project**

```bash
make
```

**Step 4: Run the application**

```bash
./phonebook
```

## 🧪 Test Cases

- Create a new contact.
- Display all available contacts.
- Search for an existing contact.
- Search for a nonexistent contact.
- Edit contact information.
- Delete an existing contact.
- Attempt to create a duplicate contact.
- Save contacts and restart the application.
- Verify that previously saved contacts are available.

## 📚 Learning Outcomes

- C programming and modular programming.
- Structures and pointers.
- Singly Linked List implementation.
- Dynamic memory allocation and deallocation.
- File handling and data persistence.
- Searching, insertion, modification, and deletion.
- Memory leak prevention and resource management.
- Makefile-based compilation.

## 🔮 Future Enhancements

- Add sorting functionality.
- Implement advanced search options.
- Improve input validation.
- Add contact import and export functionality.
- Improve data storage and retrieval mechanisms.
