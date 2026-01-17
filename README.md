# Hash Table Implementation in C

This project provides a basic implementation of a hash table in C, utilizing a 
simple chaining strategy for collision resolution.

## Table of Contents

* [About](#about)
* [Features](#features)
* [Dependencies](#dependencies)
* [Installation](#installation)
* [Usage](#usage)
* [Functions](#functions)
* [Example](#example)
* [Credits](#credits)

## About

This hash table implementation is a fundamental data structure that allows for 
efficient key-value storage and retrieval. It's a great learning project for 
understanding hash tables, collision handling, and basic C programming. This 
implementation focuses on simplicity and clarity.

## Features

* **Basic Hash Table Structure:**  A hash table is represented as an array of 
linked lists (buckets).
* **Chaining for Collision Resolution:** When multiple keys hash to the same index, 
they are stored in the same linked list (chain).
* **`add()` Function:** Adds a new key-value pair to the hash table.  Handles 
collisions by appending to the linked list.
* **`get()` Function:** Retrieves the value associated with a given key.
* **`remove()` Function:** Removes a key-value pair from the hash table.
* **Simple Implementation:** Prioritizes clarity and ease of understanding over 
performance optimizations.


## Dependencies

* **C Compiler:**  A C compiler such as GCC or Clang.  (e.g., `gcc` or `clang`)
* **Standard C Library:**  The standard C library (libc) is required for basic C 
operations.


## Installation

1.  **Clone the Repository:**  Clone the project from the repository (e.g., using 
`git clone <repository_url>`).
2.  **Compile:**  Compile the C source code using your C compiler.  For example:

    ```bash
    gcc -o hash_table hash_table.c
    ```

    (Replace `hash_table.c` with the actual name of your source file).
3.  **Run:** Execute the compiled program.

## Usage

1.  **Include Header File:** In your C program, include the header file 
(`hash_table.h`) that declares the hash table functions.

2.  **Create a Hash Table:** Instantiate a hash table object. The size of the table 
(number of buckets) is determined when you create the hash table object.

3.  **Call Hash Table Functions:** Use the `add()`, `get()`, and `remove()` 
functions to interact with the hash table.
