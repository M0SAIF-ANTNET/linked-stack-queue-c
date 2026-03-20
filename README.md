# Data Structures Project (Linked Stack & Queue)

## 📌 Overview

This project implements fundamental data structures using **linked lists in C**:

* Linked Stack (LIFO)
* Linked Queue (FIFO)
* Priority Queue Simulation (based on process priority)

Each data structure is implemented at the **implementation level (ADT)** with a separate test program.

---

## 📂 Project Structure

```
data_structures_project/
│
├── include/        # Header files
│   ├── stack.h
│   └── queue.h
│
├── src/            # Implementation files
│   ├── stack.c
│   ├── queue.c
│   └── process_queue.c
│
├── tests/          # Test programs
│   ├── test_stack.c
│   └── test_queue.c
│
├── build/          # Compiled files (optional)
│
├── Makefile        # Build automation
└── README.md       # Project documentation
```

---

## ⚙️ Compilation & Execution

### 🔹 Build all programs

```bash
make
```

### ▶️ Run programs

#### Stack

```bash
./stack
```

#### Queue

```bash
./queue
```

#### Priority Queue

```bash
./pq
```

---

## 🧹 Clean build files

```bash
make clean
```

---

## 🟥 Stack Features

* Push element
* Pop element
* Get first inserted element (bottom)
* Get last element (top)
* Copy stack
* Destroy stack
* Get stack size

---

## 🟦 Queue Features

* Enqueue element
* Dequeue element
* Get first element (front)
* Get last element (rear)
* Copy queue
* Destroy queue
* Get queue size

---

## 🟪 Priority Queue Simulation

### 📌 Description

Simulates a CPU scheduling system where:

* Each process has:

  * Process ID
  * Priority
* Lower priority value = higher importance
* Same priority → FIFO order

### 📋 Menu Options

1. Add a new process
2. Serve a process
3. Display number of waiting processes
4. Exit

---

## 🧠 Concepts Used

* Linked Lists
* Dynamic Memory Allocation (`malloc`, `free`)
* Abstract Data Types (ADT)
* Stack (LIFO)
* Queue (FIFO)
* Priority Scheduling

---

## ⚠️ Notes

* All structures use dynamic memory
* Memory is properly freed to avoid leaks
* Size is tracked for O(1) access

---

## 👨‍💻 Author

Mohamed Abdelsamea

---

## 🚀 Future Improvements

* Add printing functions for visualization
* Improve user interface
* Convert project to C++ (OOP)
* Add error handling enhancements

---
