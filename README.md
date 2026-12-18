# Polynomial-Arithmetic-Calculator


## 📌 Project Overview

The Polynomial Arithmetic Calculator is a menu-driven application developed using C programming.

It uses a **Singly Linked List** data structure to represent and perform arithmetic operations on polynomials.

Each polynomial term is stored in a dynamically allocated node containing a coefficient, exponent, and pointer to the next node.

The project supports:
- Polynomial Addition
- Polynomial Subtraction
- Polynomial Multiplication

## 🎯 Objectives

- Implement polynomial representation using singly linked lists.
- Perform dynamic memory allocation.
- Insert terms in random order of exponents.
- sorting is performed on linked list in descending order.
- Combine terms having the same exponent.
- Perform arithmetic operations on two polynomials.
- Implement modular programming using multiple C files.

## 🏗️ Block Diagram

![Block Diagram](images/block_diagram.png)

## ⚙️ Technologies Used

- Programming Language: C
- Standard: C99 / C11
- Data Structure: Singly Linked List
- Compiler: GCC
- Libraries:
  - stdio.h
  - stdlib.h

## 📂 Project Structure

```text
Polynomial-Arithmetic-Calculator/
│
├── README.md
├── main.c
├── insert.c
├── print.c
├── sort.c
├── add_coefficient.c
├── cal.c
├── header.h
├── makefile
│
└── images/
    └── block_diagram.png
```

## 🔗 Data Structure

### Singly Linked List

Each polynomial term is represented using a node.

```c
struct Node
{
    int coeff;
    int exp;
    struct Node *next;
};
```

**Node Description:**

| Member | Description |
|---|---|
| coeff | Stores the coefficient |
| exp | Stores the exponent |
| next | Points to the next node |

### Example

Polynomial:

P(x) = 3x³ + 4x² + 5

Linked List Representation:

```text
+-------+-------+------+
|   3   |   3   |  --->|
+-------+-------+------+
|   4   |   2   |  --->|
+-------+-------+------+
|   5   |   0   | NULL |
+-------+-------+------+
```

Terms are maintained in descending order of exponents.

## 🔄 Working Principle

### 1. Polynomial Input

- The user enters the coefficient and exponent of each term.
- Memory is allocated dynamically using malloc().
- Each term is inserted into the linked list.

### 2. Ordered Insertion

The insert() function inserts terms in end of list with random order of exponents.

It handles:

- Empty linked list.
- Insertion at the end.
- sorting takes place based on exponent in descending order.
- Combining coefficient terms with identical exponents.
- Ignoring zero-coefficient terms.

Example:

```text
Input:
3x^3 + 4x^2 + 5x^2 + 2

After insertion:
3x^3 + 9x^2 + 2
```

### 3. Polynomial Addition

Adds two polynomials by comparing their exponents.

- If exponents are equal, coefficients are added.
- If exponents are different, the term with the greater exponent is copied.
- Remaining terms are added to the result.

### 4. Polynomial Subtraction

Calculates the difference between two polynomials.

P(x) - Q(x)

- Compares the exponents of both polynomials.
- Subtracts coefficients when exponents match.
- Copies unmatched terms with the appropriate sign.

### 5. Polynomial Multiplication

Multiplies every term of the first polynomial with every term of the second polynomial.

Formula:

Coefficient = C1 × C2

Exponent = E1 + E2

The resulting terms are inserted into the result linked list. Terms having identical exponents are automatically combined.

The final result is stored using double precision.

## 🧮 Sample Execution

Consider two input polynomials:

P1(x) = 3x³ + 4x² + 5

P2(x) = 2x² + x + 2

### Addition

P1(x) + P2(x)

Result:

3x³ + 6x² + x + 7

### Subtraction

P1(x) - P2(x)

Result:

3x³ + 2x² - x + 3

### Multiplication

P1(x) × P2(x)

Result:

6x⁵ + 11x⁴ + 10x³ + 18x² + 5x + 10

## 🛠️ Function Description

| Function | Purpose |
|---|---|
| insert() |  The insert function inserts polynomial terms into a linked list while maintaining descending order of exponents. If a term with an existing exponent is encountered, its coefficient is updated by adding the new coefficient. This ensures that the polynomial contains unique exponents and remains sorted after every insertion.    |
| addPolynomials() | Performs polynomial addition by adding polynomial-1 with polynomial-2 and stores in resultant linked list|
| subtractPolynomials() | Performs polynomial subtraction by substracting polynomial-1 with polynomial-2 and stores in resultant linked list|
| multiplyPolynomials() | Performs polynomial multiplication |
| displayPolynomial() | Displays the polynomials |
| freeList() | Frees dynamically allocated memory |

## ⭐ Advantages

- Supports polynomials of different degrees.
- Handles sparse polynomials efficiently.
- Uses dynamic memory allocation.
- Automatically combines like terms.
- Avoids unnecessary memory allocation for zero terms.
- Modular programming improves maintainability.
- Demonstrates practical applications of pointers and linked lists.

## 🚀 Future Enhancements

- Polynomial Division.
- Support for floating-point coefficients.
- Improved input validation.
- Additional polynomial operations.

## 📚 Learning Outcomes

Through this project, I gained practical knowledge of:

- Singly Linked Lists.
- Pointers and Structures.
- Dynamic Memory Allocation.
- Modular Programming in C.
- Polynomial Arithmetic.
- Memory Management.

## 🏁 Conclusion

The Polynomial Arithmetic Calculator demonstrates how singly linked lists can be used to represent and manipulate mathematical expressions efficiently.

This project provides practical experience in C programming, dynamic memory allocation, pointer manipulation, and data structures.

---

**Developed using C Programming and Singly Linked Lists.**
