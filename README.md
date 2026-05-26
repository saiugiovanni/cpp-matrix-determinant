# C++ Matrix Determinant Calculator

This repository contains a C++ assignment focused on implementing a recursive determinant calculator for square matrices using Laplace expansion.

The project was developed as part of a Parallel and Distributed Computing / Algorithms programming course and aims to demonstrate object-oriented programming, recursive algorithms and matrix manipulation in C++.

## Main objectives

- Implement a custom matrix class in C++
- Compute determinants of square matrices recursively
- Apply Laplace expansion for determinant calculation
- Practice object-oriented programming concepts
- Work with dynamic matrix structures and recursive logic
- Test numerical computations on different matrix examples

## Repository structure

- `Matrix.h`  
  Header file defining the Matrix class and its methods.

- `Matrix.cpp`  
  Implementation of matrix operations and recursive determinant calculation.

- `main.cpp`  
  Main program used to test the determinant calculator.

- `TestValues.h`  
  Example matrices and test cases used for validation.

- `CMakeLists.txt`  
  Build configuration for compiling the project with CMake.

- `challenge1.pdf` *(optional)*  
  Assignment description and project requirements.

## Algorithm

The determinant is computed recursively using Laplace expansion:

- Base cases are implemented for small matrices
- Larger determinants are computed through recursive cofactor expansion
- Submatrices are dynamically generated during recursion

## Technologies used

- C++
- Object-oriented programming
- Recursive algorithms
- Matrix manipulation
- CMake

## How to compile and run

Using CMake:

```bash
mkdir build
cd build
cmake ..
make
./Assignment1
