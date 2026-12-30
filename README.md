# Generalised Data Structures Library

A C++ Generic Data Structures Library that provides reusable, template-based implementations of commonly used data structures. 
The library uses Object-Oriented Programming and Generic Programming concepts to make data structures independent of specific data types.

# Project Overview -

This project focuses on implementing fundamental data structures using C++ Class Templates. Templates allow the same implementation to work with different data types without writing separate code for each type.
The library provides implementations of linear data structures along with their essential operations, including insertion, deletion, traversal and counting.
The project is organised using separate header files to maintain modularity, code reusability and ease of maintenance.

# Key Features -

1) Implemented Data Structures

The library currently includes the following data structures:

- Singly Linear Linked List – A linked list in which each node points to the next node.
- Singly Circular Linked List – A linked list in which the last node points back to the first node.
- Doubly Linear Linked List – A linked list in which each node maintains links to both the previous and next nodes.
- Doubly Circular Linked List – A doubly linked list in which the first and last nodes are connected circularly.
- Stack (LIFO) – A linear data structure that follows Last In, First Out.
- Queue (FIFO) – A linear data structure that follows First In, First Out.

2) Generic Programming

- Implemented using C++ Class Templates.
- Supports multiple data types through a common implementation.
- Reduces code duplication.
- Promotes code reusability and flexibility.

3) Supported Operations

Linked Lists
    - Insert First
    - Insert Last
    - Insert At Position
    - Delete First
    - Delete Last
    - Delete At Position
    - Display
    - Count

Stack
    - Push
    - Pop
    - Display
    - Count

Queue
    - Enqueue
    - Dequeue
    - Display
    - Count

4) Modular Design

- Individual header files for each data structure.
- Common node structures maintained in Node.hpp.
- Separate testing programs for different data types.
- Clear separation between implementation and usage.

# Technologies and Concepts -

- Programming Language: C++

- Compiler: GCC (G++)

- IDE: Visual Studio Code

- Concepts: Classes, Templates, Pointers and Data Structures

# Project Structure - 

    Generic-Data-Structures-Library
    │
    ├── examples/
    │   ├── main.cpp
    │   ├── Test_Int.cpp
    │   ├── Test_Float.cpp
    │   └── Test_Char.cpp
    │
    ├── include/
    │   ├── Node.hpp
    │   ├── SLL_Generic.hpp
    │   ├── SCL_Generic.hpp
    │   ├── DLL_Generic.hpp
    │   ├── DCL_Generic.hpp
    │   ├── Stack_Generic.hpp
    │   └── Queue_Generic.hpp
    │
    └── README.md

# Folder Description -

1) include/ – Contains the template-based implementations of all data structures and common node definitions.

2) examples/main.cpp – Demonstrates the usage of the implemented data structures.

3) Test_Int.cpp – Testing with integer values.

4) Test_Float.cpp – Testing with floating-point values.

5) Test_Char.cpp – Testing with character values.

# Compilation and Execution -

The programs can be compiled and executed using the GCC (G++) compiler.

Step 1) Navigate to the examples folder

Open the terminal in the project directory and navigate to examples:

cd examples

Step 2) Compile the required program

Integer testing:                    g++ Test_Int.cpp -o Myexe

Floating-point testing:             g++ Test_Float.cpp -o Myexe

Character testing:                  g++ Test_Char.cpp -o Myexe

Main demonstration program:         g++ main.cpp -o Myexe

Step 3) Execute the program

For Windows:        Myexe.exe

Each program can be compiled separately by following the same procedure.

# Learning Outcomes -

This project provides practical experience in:

- Implementing linear data structures using C++.
- Understanding Generic Programming and Class Templates.
- Applying Object-Oriented Programming principles.
- Managing dynamic memory using pointers.
- Understanding linked list operations and node connections.
- Developing modular and reusable code.
- Testing template-based implementations with different data types.

# Conclusion -

The Generalised Data Structures Library demonstrates how C++ Templates can be used to develop reusable and type-independent data structures. It provides practical exposure to data structure implementation, memory management and modular software development.

Project: Generalised Data Structures Library
Technology: C++ Programming
