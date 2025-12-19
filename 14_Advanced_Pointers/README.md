# Chapter 14: Advanced Pointers

## Topics Covered
- Pointer to Pointer
- Pointer to Functions
- Array of Pointers
- Pointer to Array
- Function Pointers
- Callback Functions
- void Pointers
- const Pointers
- Pointer Arithmetic Advanced

## 1. Pointer to Pointer (Double Pointer)
A pointer that stores the address of another pointer

### Syntax
```c
int **pptr;  // Pointer to pointer to int
```

### Example
```c
int num = 42;
int *ptr = &num;
int **pptr = &ptr;

printf("Value: %d\n", num);        // 42
printf("Value: %d\n", *ptr);       // 42
printf("Value: %d\n", **pptr);     // 42

printf("Address of num: %p\n", &num);
printf("Value of ptr: %p\n", ptr);
printf("Value of pptr: %p\n", pptr);
```

### Use Case: 2D Arrays
```c
int rows = 3, cols = 4;
int **arr = (int**)malloc(rows * sizeof(int*));

for (int i = 0; i < rows; i++) {
    arr[i] = (int*)malloc(cols * sizeof(int));
}

// Use array
arr[0][0] = 10;

// Free memory
for (int i = 0; i < rows; i++) {
    free(arr[i]);
}
free(arr);
```

## 2. Pointer to Functions
Pointer that stores the address of a function

### Syntax
```c
return_type (*pointer_name)(parameter_types);
```

### Example
```c
#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int main() {
    int (*operation)(int, int);  // Function pointer
    
    operation = add;
    printf("Add: %d\n", operation(10, 5));  // 15
    
    operation = subtract;
    printf("Subtract: %d\n", operation(10, 5));  // 5
    
    return 0;
}
```

### Array of Function Pointers
```c
#include <stdio.h>

int add(int a, int b) { return a + b; }
int subtract(int a, int b) { return a - b; }
int multiply(int a, int b) { return a * b; }
int divide(int a, int b) { return a / b; }

int main() {
    int (*operations[4])(int, int) = {add, subtract, multiply, divide};
    char *symbols[] = {"+", "-", "*", "/"};
    
    int a = 20, b = 10;
    
    for (int i = 0; i < 4; i++) {
        printf("%d %s %d = %d\n", a, symbols[i], b, operations[i](a, b));
    }
    
    return 0;
}
```

## 3. Callback Functions
Function passed as argument to another function

### Example
```c
#include <stdio.h>

void forEach(int arr[], int size, void (*callback)(int)) {
    for (int i = 0; i < size; i++) {
        callback(arr[i]);
    }
}

void printDouble(int x) {
    printf("%d ", x * 2);
}

void printSquare(int x) {
    printf("%d ", x * x);
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int size = 5;
    
    printf("Doubles: ");
    forEach(arr, size, printDouble);
    
    printf("\nSquares: ");
    forEach(arr, size, printSquare);
    
    return 0;
}
```

## 4. Array of Pointers
Array where each element is a pointer

### Example: Array of Integer Pointers
```c
int a = 10, b = 20, c = 30;
int *arr[3];  // Array of 3 integer pointers

arr[0] = &a;
arr[1] = &b;
arr[2] = &c;

for (int i = 0; i < 3; i++) {
    printf("%d ", *arr[i]);  // 10 20 30
}
```

### Example: Array of Strings
```c
char *names[] = {
    "Alice",
    "Bob",
    "Charlie",
    "David"
};

for (int i = 0; i < 4; i++) {
    printf("%s\n", names[i]);
}
```

## 5. Pointer to Array
Pointer that points to an entire array

### Syntax
```c
int (*ptr)[size];  // Pointer to array of size elements
```

### Example
```c
int arr[5] = {1, 2, 3, 4, 5};
int (*ptr)[5] = &arr;  // Pointer to array of 5 integers

// Access elements
for (int i = 0; i < 5; i++) {
    printf("%d ", (*ptr)[i]);
}
```

### Pointer to Array vs Array of Pointers
```c
int *arr1[5];     // Array of 5 pointers to int
int (*arr2)[5];   // Pointer to array of 5 ints
```

## 6. void Pointer (Generic Pointer)
Can point to any data type

### Example
```c
#include <stdio.h>

void printValue(void *ptr, char type) {
    switch (type) {
        case 'i':
            printf("%d\n", *(int*)ptr);
            break;
        case 'f':
            printf("%f\n", *(float*)ptr);
            break;
        case 'c':
            printf("%c\n", *(char*)ptr);
            break;
    }
}

int main() {
    int i = 42;
    float f = 3.14;
    char c = 'A';
    
    printValue(&i, 'i');
    printValue(&f, 'f');
    printValue(&c, 'c');
    
    return 0;
}
```

## 7. const Pointers

### Pointer to Constant
```c
const int *ptr;  // Can't modify value, can change pointer
int const *ptr;  // Same as above

int a = 10, b = 20;
const int *ptr = &a;
// *ptr = 15;  // Error: can't modify value
ptr = &b;      // OK: can change pointer
```

### Constant Pointer
```c
int *const ptr;  // Can modify value, can't change pointer

int a = 10, b = 20;
int *const ptr = &a;
*ptr = 15;     // OK: can modify value
// ptr = &b;   // Error: can't change pointer
```

### Constant Pointer to Constant
```c
const int *const ptr;  // Can't modify value, can't change pointer

int a = 10, b = 20;
const int *const ptr = &a;
// *ptr = 15;  // Error: can't modify value
// ptr = &b;   // Error: can't change pointer
```

## 8. Advanced Pointer Arithmetic

### Pointer Subtraction
```c
int arr[] = {10, 20, 30, 40, 50};
int *p1 = &arr[1];
int *p2 = &arr[4];

int diff = p2 - p1;  // 3 (number of elements)
```

### Pointer Comparison
```c
int arr[] = {10, 20, 30, 40, 50};
int *p1 = &arr[1];
int *p2 = &arr[3];

if (p1 < p2) {
    printf("p1 comes before p2\n");
}
```

## Complete Examples

### Example 1: Calculator using Function Pointers
```c
#include <stdio.h>

int add(int a, int b) { return a + b; }
int subtract(int a, int b) { return a - b; }
int multiply(int a, int b) { return a * b; }
int divide(int a, int b) { return b != 0 ? a / b : 0; }

int main() {
    int (*calc)(int, int);
    int choice, a, b;
    
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    
    printf("1. Add\n2. Subtract\n3. Multiply\n4. Divide\n");
    printf("Choice: ");
    scanf("%d", &choice);
    
    switch (choice) {
        case 1: calc = add; break;
        case 2: calc = subtract; break;
        case 3: calc = multiply; break;
        case 4: calc = divide; break;
        default: return 1;
    }
    
    printf("Result: %d\n", calc(a, b));
    return 0;
}
```

### Example 2: Generic Swap using void Pointers
```c
#include <stdio.h>
#include <string.h>

void swap(void *a, void *b, size_t size) {
    char temp[size];
    memcpy(temp, a, size);
    memcpy(a, b, size);
    memcpy(b, temp, size);
}

int main() {
    int x = 10, y = 20;
    printf("Before: x=%d, y=%d\n", x, y);
    swap(&x, &y, sizeof(int));
    printf("After: x=%d, y=%d\n", x, y);
    
    float f1 = 3.14, f2 = 2.71;
    printf("Before: f1=%.2f, f2=%.2f\n", f1, f2);
    swap(&f1, &f2, sizeof(float));
    printf("After: f1=%.2f, f2=%.2f\n", f1, f2);
    
    return 0;
}
```

## Important Points
1. Double pointers useful for 2D arrays
2. Function pointers enable callbacks
3. void pointers are generic but need casting
4. const pointers prevent accidental modifications
5. Pointer arithmetic works with array elements
6. Always initialize pointers before use

---

## नेपालीमा (In Nepali)

### Advanced Pointers

### 1. Pointer to Pointer (Double Pointer)
```c
int num = 42;
int *ptr = &num;
int **pptr = &ptr;

printf("%d\n", **pptr);  // 42
```

### 2. Function Pointers
Function को address store गर्ने pointer

```c
int add(int a, int b) {
    return a + b;
}

int main() {
    int (*operation)(int, int) = add;
    printf("%d\n", operation(5, 3));  // 8
}
```

### 3. Callback Functions
Function लाई argument को रूपमा pass गर्ने

```c
void forEach(int arr[], int size, void (*callback)(int)) {
    for (int i = 0; i < size; i++) {
        callback(arr[i]);
    }
}
```

### 4. Array of Pointers
```c
char *names[] = {"राम", "सीता", "हरि"};
```

### 5. void Pointer
कुनै पनि data type लाई point गर्न सक्छ

```c
void *ptr;
int num = 10;
ptr = &num;
printf("%d\n", *(int*)ptr);  // Type casting चाहिन्छ
```

### 6. const Pointers

```c
const int *ptr;        // Value change गर्न मिल्दैन
int *const ptr;        // Pointer change गर्न मिल्दैन
const int *const ptr;  // दुवै change गर्न मिल्दैन
```

### महत्वपूर्ण बुँदाहरू
1. Double pointers 2D arrays को लागि उपयोगी
2. Function pointers callbacks enable गर्छन्
3. void pointers generic हुन् तर casting चाहिन्छ
4. const pointers accidental changes रोक्छन्
5. Pointer arithmetic array elements संग काम गर्छ
6. सधैं pointers initialize गर्नुहोस्
