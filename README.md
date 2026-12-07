# C Programming Fundamentals – DSA Preparation

A structured collection of C programming fundamentals, concepts, examples, and practice programs prepared as a foundation for learning **Data Structures and Algorithms (DSA) using C**.

This repository documents my learning journey through the essential concepts of C programming, including functions, recursion, pointers, arrays, structures, and nested structures.

---

## Table of Contents

1. [Introduction to C Programming](#1-introduction-to-c-programming)
2. [Input and Output](#2-input-and-output)
3. [Functions](#3-functions)
4. [Swapping Two Numbers Using Pointers](#4-swapping-two-numbers-using-pointers)
5. [References in C++](#5-references-in-c)
6. [Recursion](#6-recursion)
7. [Pointers](#7-pointers)
8. [Arrays](#8-arrays)
9. [Structures](#9-structures)
10. [Pointers to Structures](#10-pointers-to-structures)
11. [Nested Structures](#11-nested-structures)
12. [Nested Structures with Structure Pointers](#12-nested-structures-with-structure-pointers)
13. [Structures Containing Pointer Members](#13-structures-containing-pointer-members)
14. [Important Concepts to Remember](#14-important-concepts-to-remember)
15. [Topics to Learn Next for DSA](#15-topics-to-learn-next-for-dsa)

---

## 1. Introduction to C Programming

C is a general-purpose, procedural programming language. It provides low-level memory access through pointers and supports efficient programming.

C is widely used in:
- Operating systems
- Embedded systems
- System programming
- Compilers
- Memory management
- Data Structures and Algorithms

### Basic structure of a C program

```c
#include <stdio.h>

int main() {

    printf("Hello, World!");

    return 0;
}
```

### Explanation

| Component | Purpose |
|---|---|
| `#include <stdio.h>` | Includes standard input/output functions |
| `int main()` | Entry point of the program |
| `printf()` | Displays output |
| `return 0` | Indicates successful program execution |

---

## 2. Input and Output

Input and output allow users to interact with a program.

### Important functions

| Function | Purpose |
|---|---|
| `printf()` | Displays output |
| `scanf()` | Takes input |
| `fgets()` | Reads a line of text |

### Format specifiers

| Specifier | Data type |
|---|---|
| `%d` | Integer |
| `%f` | Float |
| `%lf` | Double |
| `%c` | Character |
| `%s` | String |
| `%p` | Pointer address |

### Example: Taking user information

```c
#include <stdio.h>

int main() {

    int age;
    char name[50];
    char class;

    // Ask the user for information
    printf("Enter your name, age and class:\n");

    // Take input from the user
    // %49s prevents writing beyond the name array
    scanf("%49s %d %c", name, &age, &class);

    // Display the entered information
    printf("Welcome %s\n", name);
    printf("Your age is %d\n", age);
    printf("Your class is %c\n", class);

    return 0;
}
```

### Important concepts

- `name` is a character array, so we do not use `&` with it in `scanf()`.
- `age` and `class` are ordinary variables, so we use `&` to pass their addresses.
- `%s` reads only one word. For names containing spaces, use `fgets()`.

---

## 3. Functions

A function is a reusable block of code designed to perform a particular task.

Functions help make programs:
- Organized
- Reusable
- Easier to understand
- Easier to debug

### Types of function components

1. Function declaration (prototype)
2. Function definition
3. Function call

### Example: Sum of two numbers

```c
#include <stdio.h>

// Function declaration
int sum(int a, int b);

// Function definition
int sum(int a, int b) {

    int result = a + b;

    return result;
}

int main() {

    int a = 5;
    int b = 10;

    // Function call
    int result = sum(a, b);

    printf("Sum = %d\n", result);

    return 0;
}
```

### Explanation

- `int sum(int a, int b)` declares a function that accepts two integers and returns an integer.
- `a` and `b` are parameters.
- `sum(a, b)` is the function call.
- `result` stores the returned value.
- `return result` sends the result back to the calling function.

### Important terminology

| Term | Meaning |
|---|---|
| Function declaration | Tells the compiler about a function |
| Function definition | Contains the actual function code |
| Parameters | Variables listed in the function definition |
| Arguments | Values passed during a function call |
| Return value | Value sent back by a function |

---

## 4. Swapping Two Numbers Using Pointers

Swapping means exchanging the values of two variables.

In C, arguments are passed by value. However, we can pass variable addresses to a function and use pointers to modify the original variables.

### Example

```c
#include <stdio.h>

// Function to swap two numbers using pointers
void swap(int *a, int *b) {

    int temp;

    // Store the original value of a
    temp = *a;

    // Copy the value of b into a
    *a = *b;

    // Copy the original value of a into b
    *b = temp;
}

int main() {

    int a = 5;
    int b = 10;

    printf("Before swapping: %d %d\n", a, b);

    // Pass the addresses of a and b
    swap(&a, &b);

    printf("After swapping: %d %d\n", a, b);

    return 0;
}
```

### Output

```text
Before swapping: 5 10
After swapping: 10 5
```

### How it works

- `&a` gives the memory address of variable `a`.
- `&b` gives the memory address of variable `b`.
- `int *a` and `int *b` receive those addresses.
- `*a` and `*b` access the original values.

**Important:** C does not have true pass-by-reference. It always passes arguments by value. Passing pointers allows a function to indirectly modify the original variables.

---

## 5. References in C++

A reference is an alternative name for an existing variable.

**Important:** References are a C++ feature, not a C feature. This example must be compiled as C++ rather than C.

### Example

```cpp
#include <iostream>
using namespace std;

int main() {

    int a = 10;

    // Create a reference to variable a
    int &r = a;

    cout << "Value of a: " << a << endl;
    cout << "Value of r: " << r << endl;

    // Changing r also changes a
    r = 20;

    cout << "Updated value of a: " << a << endl;

    return 0;
}
```

### Output

```text
Value of a: 10
Value of r: 10
Updated value of a: 20
```

### Reference vs Pointer

| Reference | Pointer |
|---|---|
| Alias for an existing variable | Stores a memory address |
| Must be initialized when declared | Can be declared without immediate initialization |
| Uses the variable name directly | Uses `*` to dereference |
| C++ feature | Available in C and C++ |

---

## 6. Recursion

Recursion is a programming technique in which a function calls itself to solve a smaller version of the same problem.

Every recursive function should have:

1. **Base condition:** Stops further recursive calls.
2. **Recursive call:** Calls the same function with a smaller or simpler input.

### Example: Sum of natural numbers

```c
#include <stdio.h>

// Recursive function to calculate sum of natural numbers
int sum(int n) {

    // Base condition
    if (n == 0) {
        return 0;
    }

    // Recursive call
    return n + sum(n - 1);
}

int main() {

    int n;

    printf("Enter a natural number: ");
    scanf("%d", &n);

    // Validate input
    if (n < 0) {
        printf("Please enter a non-negative number.\n");
        return 1;
    }

    // Calculate sum using recursion
    int result = sum(n);

    printf("Sum of natural numbers = %d\n", result);

    return 0;
}
```

### Example calculation

For `n = 5`:

```text
sum(5)
= 5 + sum(4)
= 5 + 4 + sum(3)
= 5 + 4 + 3 + sum(2)
= 5 + 4 + 3 + 2 + sum(1)
= 5 + 4 + 3 + 2 + 1 + sum(0)
= 15
```

### Important concepts

- Base condition prevents infinite recursion.
- Each recursive call uses stack memory.
- Too many recursive calls can cause stack overflow.
- Recursion is commonly used in tree traversal, graph traversal, and divide-and-conquer algorithms.

---

## 7. Pointers

A pointer is a variable that stores the memory address of another variable.

Pointers are one of the most important concepts in C because they allow direct memory access and dynamic memory management.

### Important pointer operators

| Operator | Meaning |
|---|---|
| `&` | Address-of operator |
| `*` | Dereference operator |

### Example

```c
#include <stdio.h>

int main() {

    int x = 10;

    // Declare an integer pointer
    int *p;

    // Store the address of x in p
    p = &x;

    // Display memory address
    printf("Address of x: %p\n", (void *)p);

    // Display original value
    printf("Value of x: %d\n", x);

    // Access value through pointer
    printf("Value at p: %d\n", *p);

    // Modify x using pointer
    *p = 20;

    printf("Updated value of x: %d\n", x);

    return 0;
}
```

### Understanding pointers

Suppose:

```c
int x = 10;
int *p = &x;
```

Conceptually:

```text
Variable x
+-----------+
|    10     |
+-----------+
      ^
      |
      | Address of x
      |
+-----------+
|     p     |
+-----------+
```

- `x` stores the value `10`.
- `&x` gives the address of `x`.
- `p` stores that address.
- `*p` accesses the value stored at that address.

---

## 8. Arrays

An array is a collection of elements of the same data type stored in contiguous memory locations.

### Important characteristics

- Stores multiple values using one variable name.
- All elements have the same data type.
- Indexing starts from `0`.
- Array size is fixed after declaration.

### Example

```c
#include <stdio.h>

int main() {

    // Declare and initialize an array
    int a[] = {1, 2, 3, 4, 5};

    // Calculate the number of elements
    int size = sizeof(a) / sizeof(a[0]);

    // Traverse the array
    for (int i = 0; i < size; i++) {

        printf("Element at index %d = %d\n", i, a[i]);
    }

    return 0;
}
```

### Output

```text
Element at index 0 = 1
Element at index 1 = 2
Element at index 2 = 3
Element at index 3 = 4
Element at index 4 = 5
```

### Array indexing

```text
Index:    0    1    2    3    4
        +----+----+----+----+----+
Array:  |  1 |  2 |  3 |  4 |  5 |
        +----+----+----+----+----+
```

### Important formula

```c
int size = sizeof(a) / sizeof(a[0]);
```

This calculates the number of elements when `a` is an actual array in the current scope, not a function parameter that has decayed to a pointer.

---

## 9. Structures

A structure is a user-defined data type that groups different types of variables under one name.

For example, a student may have:
- Roll number (integer)
- Name (character array)
- Age (integer)
- GPA (float)

### Example

```c
#include <stdio.h>
#include <string.h>

// Define a student structure
struct student {

    int roll;
    char name[50];
};

int main() {

    // Declare a structure variable
    struct student s;

    // Assign structure members
    s.roll = 10;
    strcpy(s.name, "Sanjeev");

    // Display student information
    printf("Roll: %d\n", s.roll);
    printf("Name: %s\n", s.name);

    return 0;
}
```

### Important concepts

- `struct` is used to define a structure.
- `struct student` is the structure type.
- `s` is a structure variable.
- `.` is the structure member access operator.
- `strcpy()` copies a string into a character array.

**Note:** Include `<string.h>` when using `strcpy()`. The destination array must have enough space for the copied string and its terminating `'\0'`.

---

## 10. Pointers to Structures

A structure pointer is a pointer that stores the memory address of a structure variable.

It allows us to access and modify structure members using pointers.

### Example

```c
#include <stdio.h>
#include <string.h>

// Define student structure
struct student {

    int roll;
    char name[50];
};

int main() {

    struct student s;

    // Declare a pointer to the student structure
    struct student *p;

    // Assign values
    s.roll = 20;
    strcpy(s.name, "Sanjeev");

    // Store the address of s in p
    p = &s;

    // Access members using structure variable
    printf("Name: %s\n", s.name);
    printf("Roll: %d\n", s.roll);

    // Access members using pointer
    printf("Name: %s\n", (*p).name);
    printf("Roll: %d\n", (*p).roll);

    // Arrow operator is shorthand for (*p).member
    printf("Name: %s\n", p->name);
    printf("Roll: %d\n", p->roll);

    return 0;
}
```

### Two ways to access structure members

```c
(*p).roll
```

and

```c
p->roll
```

Both mean the same thing.

### Arrow operator (`->`)

The arrow operator is used to access a structure member through a pointer.

```text
p -> roll
```

It is equivalent to:

```text
(*p).roll
```

---

## 11. Nested Structures

A nested structure is a structure declared as a member of another structure.

It helps organize related information into smaller logical groups.

### Example

A student has personal information and address information.

Instead of putting every field into one structure, we can create a separate address structure.

```c
#include <stdio.h>
#include <string.h>

// Structure for address information
struct address {

    char city[30];
    char district[30];
    int ward;
};

// Student structure containing address structure
struct student {

    int roll;
    char name[50];

    // Nested structure member
    struct address addr;
};

int main() {

    struct student s;

    // Assign student information
    s.roll = 10;
    strcpy(s.name, "Sanjeev");

    // Assign nested structure information
    strcpy(s.addr.city, "Kathmandu");
    strcpy(s.addr.district, "Kathmandu");
    s.addr.ward = 10;

    // Display student information
    printf("Roll: %d\n", s.roll);
    printf("Name: %s\n", s.name);

    // Display address information
    printf("City: %s\n", s.addr.city);
    printf("District: %s\n", s.addr.district);
    printf("Ward: %d\n", s.addr.ward);

    return 0;
}
```

### Understanding nested structure access

```c
s.addr.city
```

Breakdown:

- `s` accesses the student structure.
- `addr` accesses its nested address structure.
- `city` accesses the city member.

---

## 12. Nested Structures with Structure Pointers

We can also access nested structure members through a pointer to the outer structure.

### Example

```c
#include <stdio.h>
#include <string.h>

// Address structure
struct address {

    char city[30];
    char district[30];
    int ward;
};

// Student structure
struct student {

    int roll;
    char name[50];

    struct address addr;
};

int main() {

    struct student s;

    // Pointer to student structure
    struct student *p;

    // Store the address of s
    p = &s;

    // Assign values using structure pointer
    p->roll = 10;
    strcpy(p->name, "Sanjeev");

    // Access nested structure through pointer
    strcpy(p->addr.city, "Kathmandu");
    strcpy(p->addr.district, "Kathmandu");
    p->addr.ward = 10;

    // Display information
    printf("Roll: %d\n", p->roll);
    printf("Name: %s\n", p->name);
    printf("City: %s\n", p->addr.city);
    printf("District: %s\n", p->addr.district);
    printf("Ward: %d\n", p->addr.ward);

    return 0;
}
```

### Important concept

```c
p->addr.city
```

Here:
- `p` is a pointer to the student structure.
- `addr` is a normal nested structure member.
- `city` is a member of the address structure.

The nested `addr` member is not itself a pointer.

---

## 13. Structures Containing Pointer Members

A structure can also contain a pointer to another structure.

This is different from a normal nested structure.

### Example

```c
#include <stdio.h>
#include <string.h>

// Address structure
struct address {

    char city[30];
    int ward;
};

// Student structure containing an address pointer
struct student {

    int roll;
    char name[50];

    // Pointer to another structure
    struct address *addr;
};

int main() {

    struct student s;

    // Create a separate address structure variable
    struct address a;

    // Connect the student to the address structure
    s.addr = &a;

    // Assign student information
    s.roll = 10;
    strcpy(s.name, "Sanjeev");

    // Access address members through pointer
    strcpy(s.addr->city, "Kathmandu");
    s.addr->ward = 10;

    // Display student information
    printf("Name: %s\n", s.name);
    printf("Roll: %d\n", s.roll);

    // Display address information
    printf("City: %s\n", s.addr->city);
    printf("Ward: %d\n", s.addr->ward);

    return 0;
}
```

### Understanding the structure relationship

```text
        Student Structure (s)
       +----------------------+
       | roll                 |
       | name                 |
       | addr ----------------|------+
       +----------------------+      |
                                     |
                                     v
                             Address Structure (a)
                            +----------------------+
                            | city                 |
                            | ward                 |
                            +----------------------+
```

### Important explanation

In this example:

```c
struct address *addr;
```

`addr` is a pointer member. It stores the address of another structure.

Before using:

```c
s.addr->city
```

we must make sure `s.addr` points to a valid `struct address` object.

In our example:

```c
struct address a;
s.addr = &a;
```

The pointer is connected to a valid structure variable before it is used.

---

## 14. Important Concepts to Remember

| Concept | Key idea |
|---|---|
| Function | Reusable block of code |
| Recursion | A function calling itself |
| Pointer | Stores a memory address |
| Dereferencing | Accessing a value through a pointer |
| Array | Collection of same-type elements |
| Structure | Groups different data types |
| Structure pointer | Pointer to a structure variable |
| Nested structure | Structure inside another structure |
| Pointer member | Structure member that stores an address |
| Reference | Alias for a variable in C++ |

### Important operator summary

| Operator | Meaning | Example |
|---|---|---|
| `&` | Address of | `&x` |
| `*` | Pointer declaration / dereference | `int *p`, `*p` |
| `.` | Structure member access | `s.roll` |
| `->` | Structure member access through pointer | `p->roll` |
| `[]` | Array indexing | `a[0]` |

---

## 15. Topics to Learn Next for DSA

The concepts covered in this repository provide a good starting point. However, some additional C topics are essential before moving deeply into DSA.

### C programming topics

- [ ] Conditional statements (`if`, `else`, `switch`)
- [ ] Loops (`for`, `while`, `do-while`)
- [ ] Break and continue
- [ ] Function prototypes and scope
- [ ] Recursion practice
- [ ] String handling
- [ ] Two-dimensional arrays
- [ ] Pointer arithmetic
- [ ] NULL pointers
- [ ] Double pointers
- [ ] Dynamic memory allocation (`malloc`, `calloc`, `realloc`, `free`)
- [ ] `typedef`, `enum`, and `union`
- [ ] Self-referential structures

### DSA learning roadmap

| Stage | Topics |
|---|---|
| 1 | Time and Space Complexity |
| 2 | Abstract Data Types (ADT) |
| 3 | Arrays |
| 4 | Searching and Sorting |
| 5 | Linked Lists |
| 6 | Stacks |
| 7 | Queues |
| 8 | Trees and Binary Search Trees |
| 9 | Heaps and Hashing |
| 10 | Graphs |
| 11 | Greedy Algorithms |
| 12 | Dynamic Programming |

### Important connection to DSA

One of the most important structures you will learn is a self-referential structure.

```c
struct node {

    int data;

    // Pointer to another node of the same structure
    struct node *next;
};
```

This is the foundation of a **Linked List**.

It uses the structure pointer concept covered in this repository.

---

## Conclusion

This repository covers the fundamental C programming concepts needed to begin learning Data Structures and Algorithms.

The main focus is understanding how functions, recursion, pointers, arrays, and structures work together.

The next learning priority is dynamic memory allocation, pointer arithmetic, and self-referential structures before implementing linked lists.

**Learning goal:** Build a strong understanding of C programming and use it to implement DSA concepts from scratch.
