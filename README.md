# Splitwise System (C++)

A console-based implementation of a Splitwise-like expense sharing system built using Modern C++ and design patterns.

---

## Overview

This project models how expenses are split among a group of users using different strategies such as equal, exact, and percentage-based splitting. It demonstrates clean object-oriented design and real-world problem modeling.

---

## Features

- Add and manage users  
- Create groups for shared expenses  
- Add expenses with multiple participants  
- Supports multiple splitting strategies:
  - Equal Split  
  - Exact Split  
  - Percentage Split  
- Calculates total expenses per group  

---

## Design Approach

The system is designed using the **Strategy Design Pattern** to handle different expense splitting behaviors dynamically.

- `SplitStrategy` defines the interface  
- `EqualSplit`, `ExactSplit`, `PercentageSplit` implement different strategies  
- `Expense` acts as the context that uses a strategy  
- `SplitwiseSystem` manages users and groups  

---

## Tech Stack

- C++  
- STL (vector, smart pointers)  
- Object-Oriented Programming (OOP)  
- Design Patterns (Strategy Pattern)  

---

## Project Structure

```
Splitwise/
│── main.cpp
│── user.h / user.cpp
│── SplitStrategy.h
│── EqualSplit.h / EqualSplit.cpp
│── ExactSplit.h / ExactSplit.cpp
│── PercentageSplit.h / PercentageSplit.cpp
│── Expense.h / Expense.cpp
│── splitwisegroup.h / splitwisegroup.cpp
│── SplitwiseSystem.h / SplitwiseSystem.cpp
```
