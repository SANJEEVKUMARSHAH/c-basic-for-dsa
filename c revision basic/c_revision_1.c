// # Complete C Programming Code Collection

// > All code examples are organized topic-wise. Each program can be copied into a separate `.c` file and executed independently.

// ## 1. Basic Input and Output


#include <stdio.h>

int main() {
    int age;
    char name[50];
    char class;

    printf("Enter your name: ");
    scanf("%49s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your class: ");
    scanf(" %c", &class);

    printf("\n--- Student Information ---\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Class: %c\n", class);

    return 0;
}


// ## 2. Conditional Statements

// ### If-Else


#include <stdio.h>

int main() {
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age >= 18) {
        printf("You are eligible to vote.\n");
    } else {
        printf("You are not eligible to vote.\n");
    }

    return 0;
}


// ### Else-If Ladder


#include <stdio.h>

int main() {
    int marks;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    if (marks >= 80) {
        printf("Grade A\n");
    } else if (marks >= 60) {
        printf("Grade B\n");
    } else if (marks >= 40) {
        printf("Grade C\n");
    } else {
        printf("Fail\n");
    }

    return 0;
}


// ### Switch Statement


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


// ## 3. Loops

// ### For Loop


#include <stdio.h>

int main() {
    for (int i = 1; i <= 10; i++) {
        printf("%d\n", i);
    }

    return 0;
}


// ### While Loop


#include <stdio.h>

int main() {
    int i = 1;

    while (i <= 10) {
        printf("%d\n", i);
        i++;
    }

    return 0;
}


// ### Do-While Loop


#include <stdio.h>

int main() {
    int i = 1;

    do {
        printf("%d\n", i);
        i++;
    } while (i <= 10);

    return 0;
}

// ### Break and Continue


#include <stdio.h>

int main() {
    for (int i = 1; i <= 10; i++) {

        if (i == 5) {
            continue; // Skip 5
        }

        if (i == 8) {
            break; // Stop the loop
        }

        printf("%d\n", i);
    }

    return 0;
}


// ## 4. Functions

// ### Function With Parameters and Return Value


#include <stdio.h>

// Function declaration
int sum(int a, int b);

int main() {
    int result;

    result = sum(10, 20);

    printf("Sum = %d\n", result);

    return 0;
}

// Function definition
int sum(int a, int b) {
    return a + b;
}


// ### Function Scope


#include <stdio.h>

int globalVariable = 100; // Global variable

void display() {
    int localVariable = 50; // Local variable

    printf("Global: %d\n", globalVariable);
    printf("Local: %d\n", localVariable);
}

int main() {
    display();

    printf("Global in main: %d\n", globalVariable);

    return 0;
}


// ## 5. Recursion

// ### Sum of Natural Numbers


#include <stdio.h>

int sum(int n) {
    if (n == 0) {
        return 0; // Base condition
    }

    return n + sum(n - 1);
}

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Enter a non-negative number.\n");
    } else {
        printf("Sum = %d\n", sum(n));
    }

    return 0;
}


// ## 6. Arrays

// ### One-Dimensional Array

#include <stdio.h>

int main() {
    int a[] = {1, 2, 3, 4, 5};

    int size = sizeof(a) / sizeof(a[0]);

    for (int i = 0; i < size; i++) {
        printf("%d\n", a[i]);
    }

    return 0;
}


// ### Two-Dimensional Array


#include <stdio.h>

int main() {
    int matrix[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", matrix[i][j]);
        }

        printf("\n");
    }

    return 0;
}


// ## 7. Strings


#include <stdio.h>
#include <string.h>

int main() {
    char name[50];

    printf("Enter your full name: ");
    fgets(name, sizeof(name), stdin);

    name[strcspn(name, "\n")] = '\0';

    printf("Name: %s\n", name);
    printf("Length: %zu\n", strlen(name));

    return 0;
}


// ### String Copy


#include <stdio.h>
#include <string.h>

int main() {
    char source[] = "Sanjeev";
    char destination[50];

    strcpy(destination, source);

    printf("Copied string: %s\n", destination);

    return 0;
}


// ## 8. Pointers

// ### Basic Pointer


#include <stdio.h>

int main() {
    int x = 10;

    int *p = &x;

    printf("Value of x: %d\n", x);
    printf("Address of x: %p\n", (void *)p);
    printf("Value stored in pointer: %p\n", (void *)p);
    printf("Value pointed to by p: %d\n", *p);

    return 0;
}


// ### Swap Two Numbers Using Pointers


#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;

    *a = *b;
    *b = temp;
}

int main() {
    int a = 10;
    int b = 20;

    printf("Before swapping: a = %d, b = %d\n", a, b);

    swap(&a, &b);

    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}


// ### Pointer Arithmetic


#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30, 40, 50};

    int *p = arr;

    for (int i = 0; i < 5; i++) {
        printf("%d\n", *(p + i));
    }

    return 0;
}


// ### NULL Pointer


#include <stdio.h>

int main() {
    int *p = NULL;

    if (p == NULL) {
        printf("Pointer is NULL.\n");
    }

    return 0;
}


// ### Double Pointer


#include <stdio.h>

int main() {
    int x = 100;

    int *p = &x;
    int **pp = &p;

    printf("Value of x: %d\n", x);
    printf("Using pointer: %d\n", *p);
    printf("Using double pointer: %d\n", **pp);

    return 0;
}


// ## 9. C++ Reference (Separate From C)

// > Reference variables are a C++ feature, not a C feature. Save this example as `.cpp`.


                    
// #include <iostream>
// using namespace std;

// int main() {
//     int a = 10;

//     int &r = a;

//     cout << "Original value: " << a << endl;
//     cout << "Reference value: " << r << endl;

//     r = 50;

//     cout << "Updated value: " << a << endl;

//     return 0;
// }


// ## 10. Structures

// ### Basic Structure


#include <stdio.h>
#include <string.h>

struct student {
    int roll;
    char name[50];
};

int main() {
    struct student s;

    s.roll = 27;
    strcpy(s.name, "Sanjeev");

    printf("Roll: %d\n", s.roll);
    printf("Name: %s\n", s.name);

    return 0;
}


// ### Structure With Pointer


#include <stdio.h>
#include <string.h>

struct student {
    int roll;
    char name[50];
};

int main() {
    struct student s;
    struct student *p = &s;

    s.roll = 20;
    strcpy(s.name, "Sanjeev");

    printf("Using structure variable:\n");
    printf("Roll: %d\n", s.roll);
    printf("Name: %s\n", s.name);

    printf("\nUsing structure pointer:\n");
    printf("Roll: %d\n", (*p).roll);
    printf("Name: %s\n", p->name);

    return 0;
}


// ### Nested Structure


#include <stdio.h>
#include <string.h>

struct address {
    char city[30];
    char district[30];
    int ward;
};

struct student {
    int roll;
    char name[50];
    struct address addr;
};

int main() {
    struct student s;

    s.roll = 27;
    strcpy(s.name, "Sanjeev");

    strcpy(s.addr.city, "Kathmandu");
    strcpy(s.addr.district, "Kathmandu");
    s.addr.ward = 10;

    printf("Roll: %d\n", s.roll);
    printf("Name: %s\n", s.name);
    printf("City: %s\n", s.addr.city);
    printf("District: %s\n", s.addr.district);
    printf("Ward: %d\n", s.addr.ward);

    return 0;
}


// ### Nested Structure Using Pointer to Outer Structure


#include <stdio.h>
#include <string.h>

struct address {
    char city[30];
    int ward;
};

struct student {
    int roll;
    char name[50];
    struct address addr;
};

int main() {
    struct student s;
    struct student *p = &s;

    p->roll = 27;
    strcpy(p->name, "Sanjeev");

    strcpy(p->addr.city, "Kathmandu");
    p->addr.ward = 10;

    printf("Roll: %d\n", p->roll);
    printf("Name: %s\n", p->name);
    printf("City: %s\n", p->addr.city);
    printf("Ward: %d\n", p->addr.ward);

    return 0;
}


// ### Structure Containing a Pointer to Another Structure


#include <stdio.h>
#include <string.h>

struct address {
    char city[30];
    int ward;
};

struct student {
    int roll;
    char name[50];
    struct address *addr;
};

int main() {
    struct student s;
    struct address a;

    s.roll = 27;
    strcpy(s.name, "Sanjeev");

    s.addr = &a;

    strcpy(s.addr->city, "Kathmandu");
    s.addr->ward = 10;

    printf("Roll: %d\n", s.roll);
    printf("Name: %s\n", s.name);
    printf("City: %s\n", s.addr->city);
    printf("Ward: %d\n", s.addr->ward);

    return 0;
}


// ## 11. typedef, enum and union

// ### typedef


#include <stdio.h>

typedef unsigned int uint;

int main() {
    uint age = 20;

    printf("Age: %u\n", age);

    return 0;
}


// ### enum


#include <stdio.h>

enum Day {
    MONDAY = 1,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY
};

int main() {
    enum Day today = WEDNESDAY;

    printf("Day number: %d\n", today);

    return 0;
}


//    ### union


#include <stdio.h>

union Data {
    int number;
    float decimal;
    char letter;
};

int main() {
    union Data d;

    d.number = 100;
    printf("Number: %d\n", d.number);

    d.decimal = 10.5;
    printf("Decimal: %.2f\n", d.decimal);

    return 0;
}


      // ## 12. Dynamic Memory Allocation

// ### malloc()


#include <stdio.h>
#include <stdlib.h>

int main() {
    int n = 5;

    int *p = malloc(n * sizeof(int));

    if (p == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        p[i] = (i + 1) * 10;
    }

    for (int i = 0; i < n; i++) {
        printf("%d\n", p[i]);
    }

    free(p);

    return 0;
}


// ### calloc()


#include <stdio.h>
#include <stdlib.h>

int main() {
    int n = 5;

    int *p = calloc(n, sizeof(int));

    if (p == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("%d\n", p[i]);
    }

    free(p);

    return 0;
}


// ### realloc()


#include <stdio.h>
#include <stdlib.h>

int main() {
    int *p = malloc(3 * sizeof(int));

    if (p == NULL) {
        return 1;
    }

    p[0] = 10;
    p[1] = 20;
    p[2] = 30;

    int *temp = realloc(p, 5 * sizeof(int));

    if (temp == NULL) {
        free(p);
        return 1;
    }

    p = temp;

    p[3] = 40;
    p[4] = 50;

    for (int i = 0; i < 5; i++) {
        printf("%d\n", p[i]);
    }

    free(p);

    return 0;
}


// 13. Self-Referential Structure



#include <stdio.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node first;
    struct node second;

    first.data = 10;
    first.next = &second;

    second.data = 20;
    second.next = NULL;

    printf("First node: %d\n", first.data);
    printf("Second node: %d\n", first.next->data);

    return 0;
}


