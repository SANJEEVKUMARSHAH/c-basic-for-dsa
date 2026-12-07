# C Programming Fundamentals – Complete DSA Preparation

A structured collection of C programming concepts, theory, commented examples, and practice programs to build a strong foundation for **Data Structures and Algorithms (DSA) using C**.

This repository documents my learning journey from basic C programming to pointers, memory management, recursion, and structures.

The goal is not just to learn C syntax, but to understand how C works with memory and how its concepts are used to implement data structures and algorithms.

---

# Table of Contents

## Part 1: C Programming Fundamentals

1. Introduction to C Programming
2. Basic Structure of a C Program
3. Input and Output
4. Conditional Statements
5. Loops
6. Break and Continue
7. Functions
8. Function Prototypes and Variable Scope
9. Recursion

## Part 2: Arrays and Strings

10. One-Dimensional Arrays
11. Two-Dimensional Arrays
12. String Handling

## Part 3: Pointers and Memory Management

13. Pointers
14. Swapping Two Numbers Using Pointers
15. Pointer Arithmetic
16. NULL Pointers
17. Double Pointers
18. Dynamic Memory Allocation

## Part 4: Structures and User-Defined Data Types

19. Structures
20. Pointers to Structures
21. Nested Structures
22. Nested Structures with Structure Pointers
23. Structures Containing Pointer Members
24. `typedef`
25. `enum`
26. `union`
27. Self-Referential Structures

## Part 5: Additional Concepts and DSA Preparation

28. References in C++ (Comparison)
29. Important Concepts and Operators
30. Practice Problems
31. DSA Learning Roadmap
32. Conclusion

---

# PART 1: C PROGRAMMING FUNDAMENTALS

## 1. Introduction to C Programming

C is a general-purpose, procedural programming language developed by Dennis Ritchie.

It is widely used because it provides efficient execution, low-level memory access through pointers, and direct control over many programming operations.

### Applications of C

- Operating systems
- Embedded systems
- Device drivers
- Compilers
- System programming
- Memory management
- Data Structures and Algorithms

### Why learn C before DSA?

C helps us understand how data is stored and accessed in memory.

Concepts such as pointers, arrays, structures, and dynamic memory allocation are essential for implementing data structures from scratch.

---

## 2. Basic Structure of a C Program

Every basic C program follows a standard structure.

### Example

```c
#include <stdio.h>  // Header file for input and output

int main() {

    // Display a message
    printf("Hello, World!\n");

    return 0;  // Successful program termination
}
```

### Explanation

| Component            | Purpose                                  |
| -------------------- | ---------------------------------------- |
| `#include <stdio.h>` | Includes standard input/output functions |
| `int main()`         | Entry point of the program               |
| `{ }`                | Defines a block of code                  |
| `printf()`           | Displays output                          |
| `return 0`           | Indicates successful execution           |

---

## 3. Input and Output

Input and output allow users to interact with a program.

### Important input/output functions

| Function    | Purpose                                 |
| ----------- | --------------------------------------- |
| `printf()`  | Displays output                         |
| `scanf()`   | Takes formatted input                   |
| `getchar()` | Reads a character                       |
| `putchar()` | Displays a character                    |
| `fgets()`   | Reads a line of text                    |
| `puts()`    | Displays a string followed by a newline |

### Format specifiers

| Specifier | Data type           |
| --------- | ------------------- |
| `%d`      | Integer             |
| `%f`      | Float               |
| `%lf`     | Double in `scanf()` |
| `%c`      | Character           |
| `%s`      | String              |
| `%p`      | Pointer address     |
| `%u`      | Unsigned integer    |
| `%lld`    | Long long integer   |
| `%zu`     | `size_t`            |

### Example: Taking user information

```c
#include <stdio.h>

int main() {

    int age;          // Variable to store age
    char name[50];    // Character array to store name
    char class;       // Variable to store a single character

    // Ask the user for information
    printf("Enter your name, age and class:\n");

    // Take input from the user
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
- `%49s` limits input to 49 characters, leaving space for the terminating `'\0'`.
- `%s` reads only one word.
- For names containing spaces, use `fgets()`.

### Reading a complete name

```c
#include <stdio.h>

int main() {

    char name[50];

    printf("Enter your full name: ");

    // Read a complete line, including spaces
    if (fgets(name, sizeof(name), stdin) != NULL) {

        printf("Your name is: %s", name);
    }

    return 0;
}
```

---

## 4. Conditional Statements

Conditional statements allow a program to make decisions based on conditions.

They control which block of code executes depending on whether a condition is true or false.

### Types

1. `if`
2. `if-else`
3. `else-if`
4. Nested `if`
5. `switch`

### 4.1 if statement

Executes a block only when the condition is true.

```c
#include <stdio.h>

int main() {

    int age = 20;

    // Check whether age is 18 or above
    if (age >= 18) {

        printf("You are eligible to vote.\n");
    }

    return 0;
}
```

### 4.2 if-else statement

Executes one block if the condition is true and another if it is false.

```c
#include <stdio.h>

int main() {

    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (number % 2 == 0) {

        printf("Even number\n");
    }
    else {

        printf("Odd number\n");
    }

    return 0;
}
```

### 4.3 else-if ladder

Used when multiple conditions need to be checked.

```c
#include <stdio.h>

int main() {

    int marks;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    if (marks >= 80) {

        printf("Grade A\n");
    }
    else if (marks >= 60) {

        printf("Grade B\n");
    }
    else if (marks >= 40) {

        printf("Grade C\n");
    }
    else {

        printf("Fail\n");
    }

    return 0;
}
```

### 4.4 Nested if

An `if` statement inside another `if` statement is called a nested if.

```c
#include <stdio.h>

int main() {

    int age = 20;
    int hasID = 1;

    if (age >= 18) {

        if (hasID == 1) {

            printf("Entry allowed\n");
        }
        else {

            printf("ID required\n");
        }
    }
    else {

        printf("Entry not allowed\n");
    }

    return 0;
}
```

### 4.5 switch statement

The `switch` statement selects one block of code from multiple alternatives.

It supports integer-compatible expressions, including integers and characters, and enumeration values.

```c
#include <stdio.h>

int main() {

    int choice;

    printf("1. Add\n");
    printf("2. Subtract\n");
    printf("3. Multiply\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {

        case 1:
            printf("Addition selected\n");
            break;

        case 2:
            printf("Subtraction selected\n");
            break;

        case 3:
            printf("Multiplication selected\n");
            break;

        default:
            printf("Invalid choice\n");
    }

    return 0;
}
```

### Important concepts

- `case` defines a possible matching value.
- `break` exits the switch.
- `default` executes when no case matches.
- Without `break`, execution may continue into the next case. This is called fall-through.

---

## 5. Loops

A loop executes a block of code repeatedly while a condition is satisfied.

Loops help avoid writing the same statements multiple times.

### Types of loops

1. `for`
2. `while`
3. `do-while`

### 5.1 for loop

A `for` loop is commonly used when the number of iterations is known.

#### Syntax

```c
for (initialization; condition; update) {

    // Code to execute
}
```

#### Example

```c
#include <stdio.h>

int main() {

    // Print numbers from 1 to 5
    for (int i = 1; i <= 5; i++) {

        printf("%d\n", i);
    }

    return 0;
}
```

### 5.2 while loop

A `while` loop checks the condition before executing the loop body.

```c
#include <stdio.h>

int main() {

    int i = 1;

    while (i <= 5) {

        printf("%d\n", i);

        i++;
    }

    return 0;
}
```

### 5.3 do-while loop

A `do-while` loop executes its body at least once because the condition is checked after execution.

```c
#include <stdio.h>

int main() {

    int i = 1;

    do {

        printf("%d\n", i);

        i++;

    } while (i <= 5);

    return 0;
}
```

### Comparison of loops

| Loop       | Condition checked | Minimum executions |
| ---------- | ----------------- | ------------------ |
| `for`      | Before execution  | 0                  |
| `while`    | Before execution  | 0                  |
| `do-while` | After execution   | 1                  |

### Nested loops

A loop inside another loop is called a nested loop.

```c
#include <stdio.h>

int main() {

    // Outer loop controls rows
    for (int i = 1; i <= 3; i++) {

        // Inner loop controls columns
        for (int j = 1; j <= 3; j++) {

            printf("* ");
        }

        printf("\n");
    }

    return 0;
}
```

Output:

```text
* * *
* * *
* * *
```

**DSA connection:** Loops are essential for array traversal, searching, sorting, matrix operations, and algorithm implementation.

---

## 6. Break and Continue

Both `break` and `continue` are jump statements used to change the normal execution of loops.

### 6.1 break

The `break` statement immediately terminates the nearest enclosing loop or switch statement.

```c
#include <stdio.h>

int main() {

    for (int i = 1; i <= 10; i++) {

        if (i == 5) {

            break;
        }

        printf("%d\n", i);
    }

    return 0;
}
```

Output:

```text
1
2
3
4
```

When `i` becomes 5, the loop stops.

### 6.2 continue

The `continue` statement skips the remaining statements in the current loop iteration and moves to the next iteration.

```c
#include <stdio.h>

int main() {

    for (int i = 1; i <= 5; i++) {

        if (i == 3) {

            continue;
        }

        printf("%d\n", i);
    }

    return 0;
}
```

Output:

```text
1
2
4
5
```

### Difference

| break                          | continue                            |
| ------------------------------ | ----------------------------------- |
| Terminates the nearest loop    | Skips the current iteration         |
| Control moves outside the loop | Control moves to the next iteration |
| Used to stop execution         | Used to skip selected iterations    |

---

## 7. Functions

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

// Function prototype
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

| Term                 | Meaning                                     |
| -------------------- | ------------------------------------------- |
| Function declaration | Tells the compiler about a function         |
| Function definition  | Contains the actual function code           |
| Parameters           | Variables listed in the function definition |
| Arguments            | Values passed during a function call        |
| Return value         | Value sent back by a function               |

---

## 8. Function Prototypes and Variable Scope

### 8.1 Function prototype

A function prototype is a declaration that tells the compiler about a function before it is called.

It specifies:

- Function name
- Return type
- Number of parameters
- Parameter types

Example:

```c
#include <stdio.h>

// Function prototype
int add(int a, int b);

int main() {

    int result = add(10, 20);

    printf("Sum = %d\n", result);

    return 0;
}

// Function definition
int add(int a, int b) {

    return a + b;
}
```

### Why use prototypes?

They allow us to define functions after `main()` while informing the compiler about their structure beforehand.

### 8.2 Variable scope

Scope refers to the region of a program where a variable can be accessed by its name.

#### Local variable

A variable declared inside a function or block.

```c
#include <stdio.h>

int main() {

    int a = 10;  // Local variable

    printf("%d\n", a);

    return 0;
}
```

#### Global variable

A variable declared outside all functions.

```c
#include <stdio.h>

// Global variable
int global = 100;

void display() {

    printf("Global value = %d\n", global);
}

int main() {

    display();

    return 0;
}
```

#### Block scope

A variable declared inside a block `{ }` is generally accessible only within that block.

```c
#include <stdio.h>

int main() {

    int a = 10;

    if (a > 5) {

        int b = 20;

        printf("%d\n", b);
    }

    // b cannot be accessed here

    return 0;
}
```

### Local vs Global variables

| Local variable                             | Global variable                                      |
| ------------------------------------------ | ---------------------------------------------------- |
| Declared inside a function or block        | Declared outside functions                           |
| Limited scope                              | File scope by default                                |
| Usually automatic storage duration         | Static storage duration                              |
| Not automatically shared between functions | Can be accessed by functions in its visibility scope |

---

## 9. Recursion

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

### Factorial using recursion

[
n! = n \times (n-1)!
]

Base condition:

[
0! = 1
]

```c
#include <stdio.h>

// Recursive factorial function
long long factorial(int n) {

    // Base condition
    if (n == 0 || n == 1) {

        return 1;
    }

    // Recursive call
    return n * factorial(n - 1);
}

int main() {

    int n;

    printf("Enter a number (0-20): ");
    scanf("%d", &n);

    if (n < 0 || n > 20) {

        printf("Enter a number between 0 and 20.\n");
        return 1;
    }

    printf("Factorial = %lld\n", factorial(n));

    return 0;
}
```

### Fibonacci using recursion

Each Fibonacci number is the sum of the previous two numbers.

[
F(n) = F(n-1) + F(n-2)
]

Base conditions:

[
F(0)=0,\quad F(1)=1
]

```c
#include <stdio.h>

// Recursive Fibonacci function
int fibonacci(int n) {

    if (n == 0) {

        return 0;
    }

    if (n == 1) {

        return 1;
    }

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {

    int n;

    printf("Enter number of terms (1-20): ");
    scanf("%d", &n);

    if (n < 1 || n > 20) {

        printf("Enter a number between 1 and 20.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {

        printf("%d ", fibonacci(i));
    }

    return 0;
}
```

### Important concepts

- The base condition prevents infinite recursion.
- Each recursive call uses stack memory.
- Too many recursive calls can cause stack overflow.
- Simple recursive Fibonacci repeats calculations and has exponential time complexity.
- Recursion is commonly used in tree traversal, graph traversal, and divide-and-conquer algorithms.

---

# PART 2: ARRAYS AND STRINGS

## 10. One-Dimensional Arrays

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

## 11. Two-Dimensional Arrays

A two-dimensional array stores data in rows and columns.

It is commonly used to represent matrices and tables.

### Syntax

```c
data_type array_name[rows][columns];
```

Example:

```c
int matrix[2][3];
```

This creates a matrix with 2 rows and 3 columns.

### Matrix example

```c
#include <stdio.h>

int main() {

    // Declare and initialize a 2D array
    int matrix[2][3] = {

        {1, 2, 3},
        {4, 5, 6}
    };

    // Outer loop controls rows
    for (int i = 0; i < 2; i++) {

        // Inner loop controls columns
        for (int j = 0; j < 3; j++) {

            printf("%d ", matrix[i][j]);
        }

        printf("\n");
    }

    return 0;
}
```

Output:

```text
1 2 3
4 5 6
```

### Matrix representation

```text
       Column
        0  1  2
      +---------+
Row 0 | 1  2  3 |
Row 1 | 4  5  6 |
      +---------+
```

### Matrix addition

```c
#include <stdio.h>

int main() {

    int a[2][2] = {

        {1, 2},
        {3, 4}
    };

    int b[2][2] = {

        {5, 6},
        {7, 8}
    };

    int sum[2][2];

    // Add corresponding elements
    for (int i = 0; i < 2; i++) {

        for (int j = 0; j < 2; j++) {

            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    // Display result
    for (int i = 0; i < 2; i++) {

        for (int j = 0; j < 2; j++) {

            printf("%d ", sum[i][j]);
        }

        printf("\n");
    }

    return 0;
}
```

**DSA connection:** Two-dimensional arrays are useful for matrix algorithms, dynamic programming tables, and graph adjacency matrices.

---

## 12. String Handling

A string in C is a sequence of characters terminated by a special null character `'\0'`.

C does not have a separate built-in string data type. Strings are represented using character arrays.

### Example

```c
char name[] = "Sanjeev";
```

Internally, it contains:

```text
S  a  n  j  e  e  v  \0
```

The `'\0'` character indicates the end of the string.

### Taking string input

```c
#include <stdio.h>

int main() {

    char name[50];

    printf("Enter your full name: ");

    // Read a complete line, including spaces
    if (fgets(name, sizeof(name), stdin) != NULL) {

        printf("Your name is: %s", name);
    }

    return 0;
}
```

### Important string functions

Include the header:

```c
#include <string.h>
```

| Function   | Purpose                        |
| ---------- | ------------------------------ |
| `strlen()` | Finds string length            |
| `strcpy()` | Copies one string into another |
| `strcat()` | Joins two strings              |
| `strcmp()` | Compares two strings           |
| `strchr()` | Finds a character in a string  |
| `strstr()` | Finds a substring              |

### Example

```c
#include <stdio.h>
#include <string.h>

int main() {

    char first[50] = "Hello";
    char second[] = " World";

    // Find the length
    printf("Length = %zu\n", strlen(first));

    // Join two strings
    strcat(first, second);

    printf("Combined string = %s\n", first);

    // Compare strings
    if (strcmp(first, "Hello World") == 0) {

        printf("Strings are equal\n");
    }

    return 0;
}
```

### Important concepts

- Strings end with `'\0'`.
- `strlen()` does not count the terminating null character.
- Ensure destination arrays have sufficient capacity before using `strcpy()` or `strcat()`.
- Never use `==` to compare string contents. Use `strcmp()`.

---

# PART 3: POINTERS AND MEMORY MANAGEMENT

## 13. Pointers

A pointer is a variable that stores the memory address of another variable.

Pointers are among the most important concepts in C because they allow indirect memory access and dynamic memory management.

### Important pointer operators

| Operator | Meaning                                    |
| -------- | ------------------------------------------ |
| `&`      | Address-of operator                        |
| `*`      | Pointer declaration / dereference operator |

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

## 14. Swapping Two Numbers Using Pointers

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

## 15. Pointer Arithmetic

Pointer arithmetic means performing arithmetic operations on pointers to move between elements of an array.

When a pointer points to an array element, incrementing it moves it to the next element of that type.

### Important operations

| Operation | Meaning                                            |
| --------- | -------------------------------------------------- |
| `p++`     | Move to the next element                           |
| `p--`     | Move to the previous element                       |
| `p + n`   | Move forward by n elements                         |
| `p - n`   | Move backward by n elements                        |
| `p2 - p1` | Find distance between pointers into the same array |

### Example

```c
#include <stdio.h>

int main() {

    int arr[] = {10, 20, 30, 40, 50};

    // Pointer to the first array element
    int *p = arr;

    // Access elements using pointer arithmetic
    for (int i = 0; i < 5; i++) {

        printf("Value = %d\n", *(p + i));
    }

    return 0;
}
```

### Understanding pointer movement

```text
Array:
+------+------+------+------+
|  10  |  20  |  30  |  40  |
+------+------+------+------+
   ^      ^      ^      ^
   p     p+1    p+2    p+3
```

If `p` points to the first integer, `p + 1` points to the next integer, not necessarily the next byte.

### Important formula

```c
*(p + i) == arr[i]
```

Both expressions access the same array element when `p` points to `arr[0]`.

**Important:** Pointer arithmetic is only defined within an array object and one position past its last element. Do not dereference a one-past-the-end pointer.

---

## 16. NULL Pointers

A NULL pointer is a pointer that does not point to a valid object or function.

It represents the absence of a valid pointer target.

### Example

```c
#include <stdio.h>

int main() {

    // Initialize pointer with NULL
    int *p = NULL;

    // Check whether pointer is NULL
    if (p == NULL) {

        printf("Pointer is not pointing to a valid object.\n");
    }

    return 0;
}
```

### Why use NULL?

- To initialize pointers safely.
- To indicate that a pointer has no assigned target.
- To check whether memory allocation failed.
- To indicate the end of certain linked data structures.

### Important warning

Never dereference a NULL pointer.

Incorrect:

```c
int *p = NULL;

printf("%d", *p);  // Undefined behavior
```

Correct:

```c
if (p != NULL) {

    printf("%d", *p);
}
```

---

## 17. Double Pointers

A double pointer is a pointer that stores the address of another pointer.

### Declaration

```c
int **p;
```

### Example

```c
#include <stdio.h>

int main() {

    int x = 10;

    // Pointer to integer
    int *p = &x;

    // Pointer to another pointer
    int **q = &p;

    printf("Value of x = %d\n", x);

    // Access x through a single pointer
    printf("Value using p = %d\n", *p);

    // Access x through a double pointer
    printf("Value using q = %d\n", **q);

    return 0;
}
```

### Understanding double pointers

```text
       x
   +-------+
   |  10   |
   +-------+
       ^
       |
       p
   +-------+
   | &x    |
   +-------+
       ^
       |
       q
   +-------+
   | &p    |
   +-------+
```

### Important concepts

| Expression | Meaning           |
| ---------- | ----------------- |
| `x`        | Value of x        |
| `&x`       | Address of x      |
| `p`        | Address of x      |
| `*p`       | Value of x        |
| `q`        | Address of p      |
| `*q`       | Value stored in p |
| `**q`      | Value of x        |

**DSA connection:** Double pointers are useful when a function needs to modify a pointer owned by its caller, such as updating the head pointer of a linked list.

---

## 18. Dynamic Memory Allocation

Dynamic memory allocation allows a program to request memory while it is running.

Unlike fixed-size local arrays, dynamically allocated memory can have a size determined at runtime.

C provides four important memory management functions in `<stdlib.h>`:

1. `malloc()`
2. `calloc()`
3. `realloc()`
4. `free()`

### 18.1 malloc()

`malloc()` allocates a requested number of bytes.

The allocated memory is uninitialized.

```c
#include <stdio.h>
#include <stdlib.h>

int main() {

    int n = 5;

    // Allocate memory for 5 integers
    int *p = malloc(n * sizeof(int));

    // Check allocation success
    if (p == NULL) {

        printf("Memory allocation failed.\n");
        return 1;
    }

    // Assign values
    for (int i = 0; i < n; i++) {

        p[i] = (i + 1) * 10;
    }

    // Display values
    for (int i = 0; i < n; i++) {

        printf("%d ", p[i]);
    }

    // Release allocated memory
    free(p);

    // Avoid keeping a dangling pointer
    p = NULL;

    return 0;
}
```

### 18.2 calloc()

`calloc()` allocates memory for multiple elements and initializes all allocated bytes to zero.

Syntax:

```c
calloc(number_of_elements, size_of_each_element);
```

Example:

```c
#include <stdio.h>
#include <stdlib.h>

int main() {

    int n = 5;

    // Allocate memory for 5 integers
    int *p = calloc(n, sizeof(int));

    if (p == NULL) {

        printf("Memory allocation failed.\n");
        return 1;
    }

    // Display initialized values
    for (int i = 0; i < n; i++) {

        printf("%d ", p[i]);
    }

    free(p);
    p = NULL;

    return 0;
}
```

Output:

```text
0 0 0 0 0
```

### 18.3 realloc()

`realloc()` changes the size of an existing dynamically allocated memory block.

It may move the block to a new location.

```c
#include <stdio.h>
#include <stdlib.h>

int main() {

    int *p = malloc(3 * sizeof(int));

    if (p == NULL) {

        printf("Memory allocation failed.\n");
        return 1;
    }

    // Store initial values
    p[0] = 10;
    p[1] = 20;
    p[2] = 30;

    // Temporary pointer protects original allocation
    int *temp = realloc(p, 5 * sizeof(int));

    if (temp == NULL) {

        printf("Memory reallocation failed.\n");

        // Original p is still valid
        free(p);

        return 1;
    }

    // Update pointer after successful reallocation
    p = temp;

    // Assign values to new elements
    p[3] = 40;
    p[4] = 50;

    // Display all elements
    for (int i = 0; i < 5; i++) {

        printf("%d ", p[i]);
    }

    free(p);
    p = NULL;

    return 0;
}
```

### 18.4 free()

`free()` releases dynamically allocated memory.

Example:

```c
free(p);
p = NULL;
```

### Comparison

| Function    | Purpose                       | Initialization                      |
| ----------- | ----------------------------- | ----------------------------------- |
| `malloc()`  | Allocates memory              | Uninitialized                       |
| `calloc()`  | Allocates memory for elements | All bytes zero                      |
| `realloc()` | Changes allocation size       | Newly added bytes are uninitialized |
| `free()`    | Releases allocated memory     | Not applicable                      |

### Important memory concepts

- Memory leaks occur when allocated memory is never released.
- A dangling pointer refers to memory that is no longer valid.
- Dereferencing an invalid or freed pointer causes undefined behavior.
- Always check whether allocation succeeded.
- Do not use memory after calling `free()`.

**DSA connection:** Dynamic memory allocation is essential for linked lists, trees, graphs, and other dynamic data structures.

---

# PART 4: STRUCTURES AND USER-DEFINED DATA TYPES

## 19. Structures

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

## 20. Pointers to Structures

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

    // Access members using structure pointer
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

```c
p->roll
```

It is equivalent to:

```c
(*p).roll
```

---

## 21. Nested Structures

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

## 22. Nested Structures with Structure Pointers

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

## 23. Structures Containing Pointer Members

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

## 24. typedef

`typedef` creates an alternative name for an existing data type.

### Example

```c
#include <stdio.h>

// Create an alias for unsigned integer
typedef unsigned int uint;

int main() {

    uint age = 20;

    printf("Age = %u\n", age);

    return 0;
}
```

### typedef with structures

```c
#include <stdio.h>

// Create an alias for the student structure
typedef struct student {

    int roll;
    char name[50];

} Student;

int main() {

    Student s = {10, "Sanjeev"};

    printf("Roll = %d\n", s.roll);
    printf("Name = %s\n", s.name);

    return 0;
}
```

Instead of writing:

```c
struct student s;
```

We can write:

```c
Student s;
```

---

## 25. enum

An enumeration is a user-defined type that contains named integer constants.

### Example

```c
#include <stdio.h>

enum day {

    MONDAY,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY,
    SUNDAY
};

int main() {

    enum day today = WEDNESDAY;

    printf("Day number = %d\n", today);

    return 0;
}
```

Output:

```text
Day number = 2
```

By default, enum values start at `0` and increase by `1`.

We can also assign explicit values:

```c
enum status {

    PENDING = 1,
    APPROVED = 2,
    REJECTED = 3
};
```

---

## 26. union

A union is a user-defined data type in which all members share the same memory location.

Unlike a structure, a union generally stores one member's value at a time.

### Example

```c
#include <stdio.h>
#include <string.h>

union data {

    int number;
    float decimal;
    char text[20];
};

int main() {

    union data d;

    // Store an integer
    d.number = 100;

    printf("Number = %d\n", d.number);

    // Store a string
    // This overwrites the previous union value
    strcpy(d.text, "Hello");

    printf("Text = %s\n", d.text);

    return 0;
}
```

### Structure vs Union

| Structure                                       | Union                                                  |
| ----------------------------------------------- | ------------------------------------------------------ |
| Each member has its own storage                 | Members share storage                                  |
| Members can hold values simultaneously          | Only one member's stored value is meaningful at a time |
| Size is sufficient for all members plus padding | Size is sufficient for the largest member plus padding |
| Uses `struct`                                   | Uses `union`                                           |

**Important:** Reading a different union member from the one most recently written is generally not portable for ordinary values. Do not assume all union members hold independent values.

---

## 27. Self-Referential Structures

A self-referential structure is a structure that contains a pointer to another structure of the same type.

It is one of the most important concepts for learning linked lists.

### Example

```c
#include <stdio.h>

// Self-referential structure
struct node {

    int data;

    // Pointer to another node of the same structure
    struct node *next;
};

int main() {

    // Declare three nodes
    struct node n1, n2, n3;

    // Assign data
    n1.data = 10;
    n2.data = 20;
    n3.data = 30;

    // Connect nodes
    n1.next = &n2;
    n2.next = &n3;

    // Last node points to NULL
    n3.next = NULL;

    // Start traversal from first node
    struct node *temp = &n1;

    while (temp != NULL) {

        printf("%d -> ", temp->data);

        // Move to the next node
        temp = temp->next;
    }

    printf("NULL\n");

    return 0;
}
```

Output:

```text
10 -> 20 -> 30 -> NULL
```

### Understanding the linked structure

```text
+---------+---------+     +---------+---------+     +---------+---------+
|   10    |  next   | --> |   20    |  next   | --> |   30    |  NULL   |
+---------+---------+     +---------+---------+     +---------+---------+
    Node 1                    Node 2                    Node 3
```

### Why use a pointer instead of a normal structure member?

This is valid:

```c
struct node {

    int data;
    struct node *next;
};
```

This is invalid:

```c
struct node {

    int data;
    struct node next;
};
```

The second example would require each structure to contain another complete structure of the same type, which would create an infinitely large object.

A pointer has a fixed size, so it can point to another object of the same structure type.

### Important concepts

- `data` stores the actual information.
- `next` stores the address of the next node.
- `NULL` indicates that there is no next node.
- A collection of connected nodes forms a linked list.

**DSA connection:** Self-referential structures are the foundation of singly linked lists, doubly linked lists, trees, and many graph representations.

---

# PART 5: ADDITIONAL CONCEPTS AND DSA PREPARATION

## 28. References in C++ (Comparison)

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

| Reference                         | Pointer                                          |
| --------------------------------- | ------------------------------------------------ |
| Alias for an existing variable    | Stores a memory address                          |
| Must be initialized when declared | Can be declared without immediate initialization |
| Uses the variable name directly   | Uses `*` to dereference                          |
| C++ feature                       | Available in C and C++                           |

---

## 29. Important Concepts and Operators

### Operator summary

| Operator | Meaning                                 | Example        |
| -------- | --------------------------------------- | -------------- |
| `&`      | Address of                              | `&x`           |
| `*`      | Pointer declaration / dereference       | `int *p`, `*p` |
| `.`      | Structure member access                 | `s.roll`       |
| `->`     | Structure member access through pointer | `p->roll`      |
| `[]`     | Array indexing                          | `a[0]`         |
| `++`     | Increment                               | `i++`          |
| `--`     | Decrement                               | `i--`          |
| `%`      | Modulus                                 | `a % b`        |
| `==`     | Equality comparison                     | `a == b`       |
| `!=`     | Not equal                               | `a != b`       |

### Important concepts to remember

| Concept                    | Key idea                                       |
| -------------------------- | ---------------------------------------------- |
| Function                   | Reusable block of code                         |
| Recursion                  | A function calling itself                      |
| Pointer                    | Stores a memory address                        |
| Dereferencing              | Accessing a value through a pointer            |
| Array                      | Collection of same-type elements               |
| String                     | Character array terminated by `'\0'`           |
| Structure                  | Groups different data types                    |
| Structure pointer          | Pointer to a structure variable                |
| Nested structure           | Structure inside another structure             |
| Pointer member             | Structure member that stores an address        |
| NULL pointer               | Represents no valid pointer target             |
| Double pointer             | Pointer to another pointer                     |
| Dynamic allocation         | Memory requested during program execution      |
| Self-referential structure | Structure containing a pointer to its own type |
| Reference                  | Alias for a variable in C++                    |

---

## 30. Practice Problems

Complete these exercises to strengthen your understanding before starting DSA.

### A. Basic C programming

- [ ] Check whether a number is positive, negative, or zero.
- [ ] Check whether a number is even or odd.
- [ ] Find the largest of three numbers.
- [ ] Create a calculator using `switch`.
- [ ] Print multiplication tables.
- [ ] Calculate the sum of natural numbers.
- [ ] Find factorial using loops.
- [ ] Print patterns using nested loops.
- [ ] Practice `break` and `continue`.

### B. Functions and recursion

- [ ] Write a function to find the maximum of two numbers.
- [ ] Write a function to calculate the sum of two numbers.
- [ ] Calculate factorial using recursion.
- [ ] Generate Fibonacci numbers.
- [ ] Find the sum of digits using recursion.
- [ ] Calculate power using recursion.
- [ ] Find GCD using recursion.
- [ ] Reverse a number using recursion.

### C. Arrays and strings

- [ ] Find the largest and smallest array elements.
- [ ] Calculate the sum of array elements.
- [ ] Reverse an array.
- [ ] Find the second-largest element.
- [ ] Search for an element in an array.
- [ ] Add two matrices.
- [ ] Find the transpose of a matrix.
- [ ] Find string length without `strlen()`.
- [ ] Reverse a string.
- [ ] Check whether a string is a palindrome.

### D. Pointers and memory management

- [ ] Print array elements using pointer arithmetic.
- [ ] Swap two numbers using pointers.
- [ ] Practice double pointers.
- [ ] Initialize and check NULL pointers.
- [ ] Allocate an array using `malloc()`.
- [ ] Allocate memory using `calloc()`.
- [ ] Resize an array using `realloc()`.
- [ ] Release allocated memory using `free()`.
- [ ] Create a function that modifies a pointer using a double pointer.

### E. Structures and DSA preparation

- [ ] Create a student record using a structure.
- [ ] Create an array of structures.
- [ ] Practice nested structures.
- [ ] Practice structure pointers.
- [ ] Practice structures containing pointer members.
- [ ] Use `typedef` with structures.
- [ ] Create a simple enum-based menu.
- [ ] Practice unions.
- [ ] Create a self-referential structure.
- [ ] Connect three nodes using pointers.
- [ ] Traverse a linked structure.

---

## 31. DSA Learning Roadmap Using C

After completing the C programming fundamentals, follow this sequence to learn Data Structures and Algorithms.

| Stage | Topics                           |
| ----- | -------------------------------- |
| 1     | Time and Space Complexity        |
| 2     | Abstract Data Types (ADT)        |
| 3     | Arrays                           |
| 4     | Searching Algorithms             |
| 5     | Sorting Algorithms               |
| 6     | Singly Linked Lists              |
| 7     | Doubly and Circular Linked Lists |
| 8     | Stacks                           |
| 9     | Queues                           |
| 10    | Trees and Binary Search Trees    |
| 11    | Heaps and Hashing                |
| 12    | Graphs                           |
| 13    | Greedy Algorithms                |
| 14    | Divide and Conquer               |
| 15    | Backtracking                     |
| 16    | Dynamic Programming              |

### Important algorithms to learn

**Searching**

- Linear Search
- Binary Search

**Sorting**

- Bubble Sort
- Selection Sort
- Insertion Sort
- Merge Sort
- Quick Sort

**Linked Lists**

- Insertion
- Deletion
- Searching
- Traversal
- Reversal

**Stacks and Queues**

- Push and Pop
- Enqueue and Dequeue
- Circular Queue
- Expression Evaluation

**Trees**

- Binary Tree
- Binary Search Tree
- Tree Traversals
- Heap
- AVL Tree

**Graphs**

- Adjacency Matrix
- Adjacency List
- BFS
- DFS
- Shortest Path Algorithms
- Minimum Spanning Tree

---

## 32. Conclusion

This repository covers the fundamental C programming concepts needed to begin learning Data Structures and Algorithms.

The main focus is understanding how functions, recursion, pointers, arrays, dynamic memory allocation, and structures work together.

Before starting linked lists, make sure you understand these concepts particularly well:

1. Pointers and pointer arithmetic.
2. Structure pointers.
3. Double pointers.
4. Dynamic memory allocation.
5. NULL pointers.
6. Self-referential structures.
7. Recursion.



**Learning goal:** Build a strong understanding of C programming and use it to implement Data Structures and Algorithms from scratch.
