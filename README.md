# 💼 Employee Salary Ranking System

### A C-Based Data Structures & Algorithms Project

A menu-driven **Employee Salary Ranking System** developed using C programming that manages employee records and ranks employees according to their salaries. The project implements two efficient sorting algorithms — **Quick Sort and Heap Sort** — to arrange employee records in descending order of salary.

---

## 🚀 Project Overview

The Employee Salary Ranking System is designed to organize employee information and generate salary-based rankings.

Users can enter employee details, choose a sorting algorithm, and view the final ranking from the highest salary to the lowest salary.

This project demonstrates the practical implementation of **Data Structures and Algorithms (DSA)** using C programming.

## ✨ Features

- 🧑‍💼 **Employee Management:** Store employee ID, name, and salary.
- 📊 **Salary Ranking:** Rank employees based on their salaries.
- 🔽 **Descending Order Sorting:** Display the highest-paid employee first.
- ⚡ **Multiple Sorting Algorithms:** Choose between Quick Sort and Heap Sort.
- 📋 **Ranking Display:** Show organized employee records with rankings.
- 🖥️ **Menu-Driven Interface:** Simple and user-friendly console application.

## 🛠️ Technologies & Concepts Used

| Category | Technology / Concept |
|---|---|
| Programming Language | C |
| Data Structures | Structures and Arrays |
| Sorting Algorithms | Quick Sort and Heap Sort |
| Programming Concepts | Functions and Recursion |
| Data Organization | Employee Records |
| Interface | Console-Based Menu |

## 📂 Project Structure

```text
Employee-Salary-Ranking-System/
│
├── main.c
│
└── README.md
```

## ⚙️ How It Works

1. Enter the total number of employees.
2. Input employee details:
   - Employee ID
   - Employee Name
   - Employee Salary
3. Select the preferred sorting algorithm:
   - Option 1: Quick Sort
   - Option 2: Heap Sort
4. The selected algorithm sorts employee records in descending order of salary.
5. The system displays the final employee salary ranking.

## 💻 Sample Input

```text
Enter number of employees: 3

Employee 1
Enter ID: 101
Enter Name: Aman
Enter Salary: 50000

Employee 2
Enter ID: 102
Enter Name: Rahul
Enter Salary: 80000

Employee 3
Enter ID: 103
Enter Name: Mohit
Enter Salary: 65000

Select Sorting Method:
1. Quick Sort
2. Heap Sort

Enter Choice: 1
```

## 📌 Sample Output

```text
Sorted Using Quick Sort

       EMPLOYEE SALARY RANKING

Rank    ID      Name       Salary
-------------------------------------
1       102     Rahul      80000.00
2       103     Mohit      65000.00
3       101     Aman       50000.00
```

## 🧠 Sorting Algorithms Implemented

### 1. Quick Sort

- Based on the Divide and Conquer approach.
- Selects a pivot element.
- Partitions the employee records around the pivot.
- Recursively sorts the partitions.
- Arranges employee records in descending order of salary.

**Time Complexity:**
- Best/Average Case: O(n log n)
- Worst Case: O(n²)

### 2. Heap Sort

- Uses a Binary Heap data structure.
- Builds a Max Heap based on employee salaries.
- Repeatedly extracts the employee with the highest salary.
- Produces the final ranking in descending order.

**Time Complexity:**
- Best/Average/Worst Case: O(n log n)

## 📈 Time Complexity Analysis

| Operation | Time Complexity |
|---|---|
| Quick Sort (Average) | O(n log n) |
| Quick Sort (Worst) | O(n²) |
| Heap Sort | O(n log n) |
| Display Employee Records | O(n) |

## 🎯 Learning Outcomes

Through this project, I learned and implemented:

- Managing employee records using Structures in C.
- Working with arrays and functions.
- Understanding recursion and Divide and Conquer.
- Implementing Quick Sort and Heap Sort.
- Understanding Binary Heap operations.
- Applying DSA concepts to a real-world ranking problem.

## 🔮 Future Enhancements

Some features that can be added in future versions:

- 💾 File Handling for permanent employee record storage.
- 🔍 Search employees by ID or Name.
- ✏️ Update existing employee information.
- 🗑️ Delete employee records.
- 📊 Generate salary statistics and reports.
- 🖥️ Develop a Graphical User Interface (GUI).

## 👩‍💻 Author

**Saloni**

B.Tech Student | Computer Science & Artificial Intelligence

**Project:** Employee Salary Ranking System

**Language:** C Programming

---

⭐ If you find this project useful, feel free to explore the code and learn from its implementation.

