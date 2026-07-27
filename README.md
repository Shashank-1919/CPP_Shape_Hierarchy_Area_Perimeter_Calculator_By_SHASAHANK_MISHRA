<div align="center">

# 📐 Shape Hierarchy Area & Perimeter Calculator

### 🚀 Modern C++ Object-Oriented Programming Project

A polished console-based C++ application that demonstrates core OOP concepts while helping users calculate the area and perimeter of several geometric shapes.

![C++](https://img.shields.io/badge/C%2B%2B-17-blue?style=for-the-badge&logo=cplusplus)
![OOP](https://img.shields.io/badge/Object-Oriented%20Programming-Yes-success?style=for-the-badge)
![Platform](https://img.shields.io/badge/Platform-Windows%20%7C%20Linux-lightgrey?style=for-the-badge)
![License](https://img.shields.io/badge/License-MIT-green?style=for-the-badge)
![Status](https://img.shields.io/badge/Status-Completed-brightgreen?style=for-the-badge)

</div>

---

# Overview

This project showcases how an abstract base class can be used to build a clean and extensible shape hierarchy in C++. Each shape class implements its own behavior for area, perimeter, and display, while the program uses runtime polymorphism to handle different objects through a common interface.

It is designed as a practical example of:

- Abstraction
- Inheritance
- Polymorphism
- Encapsulation
- Modular multi-file development

---

# Features

- Menu-driven console application
- Abstract base class with pure virtual functions
- Runtime polymorphism for dynamic behavior
- Support for multiple geometric shapes
- Total area and total perimeter calculations
- Clean project organization with header and source separation
- Easy-to-follow build and run instructions

---

# Supported Shapes

| Shape | Area | Perimeter |
|:------|:----:|:---------:|
| Circle | ✅ | ✅ |
| Rectangle | ✅ | ✅ |
| Triangle | ✅ | ✅ |
| Square | ✅ | ✅ |
| Parallelogram | ✅ | ✅ |
| Trapezium | ✅ | ✅ |

---

# OOP Concepts Demonstrated

| Concept | Purpose |
|---------|---------|
| Abstract Class | Defines a common interface for all shapes |
| Pure Virtual Functions | Forces derived classes to implement behavior |
| Inheritance | Reuses common functionality across shapes |
| Runtime Polymorphism | Enables flexible processing of different shape objects |
| Function Overriding | Customizes behavior in each derived class |
| Encapsulation | Keeps shape data and logic organized |
| Dynamic Memory Allocation | Creates objects safely during runtime |

---

# Project Structure

```text
Shape_Calculator/
├── build/
├── docs/
│   └── screenshots/
│       ├── display.png
│       ├── menu.png
│       └── total.png
├── include/
│   ├── Circle.h
│   ├── Parallelogram.h
│   ├── Rectangle.h
│   ├── Shape.h
│   ├── Square.h
│   ├── Trapezium.h
│   └── Triangle.h
├── src/
│   ├── Circle.cpp
│   ├── Parallelogram.cpp
│   ├── Rectangle.cpp
│   ├── Square.cpp
│   ├── Trapezium.cpp
│   ├── Triangle.cpp
│   └── main.cpp
├── .gitignore
└── README.md
```

---

# Console Menu

```text
1. Add Circle
2. Add Rectangle
3. Add Triangle
4. Add Square
5. Add Parallelogram
6. Add Trapezium
7. Display All Shapes
8. Calculate Total Area
9. Calculate Total Perimeter
10. Exit
```

---

# Screenshots

## Main Menu

<p align="center">
  <img src="docs/screenshots/menu.png" width="900" alt="Main menu screenshot" />
</p>

## Shape Display

<p align="center">
  <img src="docs/screenshots/display.png" width="900" alt="Shape display screenshot" />
</p>

## Totals View

<p align="center">
  <img src="docs/screenshots/total.png" width="900" alt="Totals screenshot" />
</p>

---

# Build and Run

## Clone the repository

```bash
git clone https://github.com/Shashank-1919/CPP_Shape_Hierarchy_Area_Perimeter_Calculator_By_SHASAHANK_MISHRA.git
cd CPP_Shape_Hierarchy_Area_Perimeter_Calculator_By_SHASAHANK_MISHRA
```

## Compile

```bash
g++ -std=c++17 -Wall -Wextra -Iinclude src/*.cpp -o build/ShapeCalculator.exe
```

## Run

### Windows

```bash
.\build\ShapeCalculator.exe
```

### Linux / macOS

```bash
./build/ShapeCalculator
```

---

# Tech Stack

| Technology | Purpose |
|------------|---------|
| C++17 | Core programming language |
| OOP | Software design approach |
| STL | Data handling and containers |
| VS Code | Development environment |
| Git | Version control |
| GitHub | Repository hosting |

---

# What You’ll Learn

This project is a strong example for learning:

- Designing abstract classes
- Writing reusable C++ code
- Applying inheritance and polymorphism
- Organizing larger multi-file programs
- Building console applications with clean structure

---

# Future Improvements

Possible enhancements include:

- File-based save/load support
- Deleting or editing existing shapes
- Sorting and searching shapes
- A graphical user interface
- Additional shape types

---

# Developer

Shashank Mishra

GitHub: https://github.com/Shashank-1919

Thanks for visiting this repository!
