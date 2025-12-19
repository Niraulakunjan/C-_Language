# Chapter 9: Pointers

## Topics Covered
- Introduction to Pointers
- Pointer Declaration and Initialization
- Pointer Operators
- Pointer Arithmetic
- Pointers and Arrays
- Pointers and Functions
- Pointer to Pointer
- NULL Pointer and Void Pointer

## What is a Pointer?
A pointer is a variable that stores the memory address of another variable.

## Why Use Pointers?
1. Dynamic memory allocation
2. Efficient array and string handling
3. Pass by reference to functions
4. Data structures (linked lists, trees, etc.)
5. Direct memory access

## Pointer Declaration
```c
int *ptr;      // Pointer to integer
float *fptr;   // Pointer to float
char *cptr;    // Pointer to character
```

## Pointer Operators

### 1. Address-of Operator (&)
Returns the memory address of a variable
```c
int num = 10;
int *ptr = &num;  // ptr stores address of num
```

### 2. Dereference Operator (*)
Accesses the value at the address
```c
int num = 10;
int *ptr = &num;
printf("%d", *ptr);  // Output: 10 (value at address)
```

## Pointer Example
```c
int num = 42;
int *ptr = &num;

printf("Value of num: %d\n", num);        // 42
printf("Address of num: %p\n", &num);     // 0x7fff...
printf("Value of ptr: %p\n", ptr);        // 0x7fff... (same as &num)
printf("Value at ptr: %d\n", *ptr);       // 42
printf("Address of ptr: %p\n", &ptr);     // Different address
```

## Pointer Arithmetic

### Increment/Decrement
```c
int arr[5] = {10, 20, 30, 40, 50};
int *ptr = arr;

printf("%d\n", *ptr);      // 10
ptr++;                      // Move to next integer
printf("%d\n", *ptr);      // 20
ptr += 2;                   // Move 2 positions
printf("%d\n", *ptr);      // 40
```

### Addition/Subtraction
```c
int *ptr1 = &arr[1];
int *ptr2 = &arr[4];
int diff = ptr2 - ptr1;    // 3 (number of elements)
```

## Pointers and Arrays
Array name is a constant pointer to the first element
```c
int arr[5] = {10, 20, 30, 40, 50};
int *ptr = arr;  // Same as ptr = &arr[0]

// These are equivalent
arr[2] == *(arr + 2) == *(ptr + 2) == ptr[2]
```

## Pointers and Functions

### Pass by Value
```c
void increment(int x) {
    x++;  // Original value unchanged
}
```

### Pass by Reference (using pointers)
```c
void increment(int *x) {
    (*x)++;  // Original value changed
}

int main() {
    int num = 10;
    increment(&num);
    printf("%d", num);  // Output: 11
}
```

### Returning Pointer from Function
```c
int* getMax(int *a, int *b) {
    return (*a > *b) ? a : b;
}
```

## Pointer to Pointer
```c
int num = 42;
int *ptr = &num;
int **pptr = &ptr;

printf("%d\n", num);      // 42
printf("%d\n", *ptr);     // 42
printf("%d\n", **pptr);   // 42
```

## NULL Pointer
```c
int *ptr = NULL;  // Pointer pointing to nothing

if (ptr == NULL) {
    printf("Pointer is NULL");
}
```

## Void Pointer
Generic pointer that can point to any data type
```c
void *ptr;
int num = 10;
float f = 3.14;

ptr = &num;
printf("%d\n", *(int*)ptr);  // Type casting required

ptr = &f;
printf("%f\n", *(float*)ptr);
```

## Common Pointer Mistakes

### 1. Uninitialized Pointer
```c
int *ptr;  // Dangerous! Points to random location
*ptr = 10; // May crash
```

### 2. Dangling Pointer
```c
int *ptr = (int*)malloc(sizeof(int));
free(ptr);
*ptr = 10;  // Dangerous! Memory already freed
```

### 3. Memory Leak
```c
int *ptr = (int*)malloc(sizeof(int));
ptr = NULL;  // Memory lost, can't be freed
```

## Important Points
1. Always initialize pointers
2. Check for NULL before dereferencing
3. Free dynamically allocated memory
4. Pointer size is constant (usually 4 or 8 bytes)
5. Pointer arithmetic depends on data type size

---

## नेपालीमा (In Nepali)

### Pointer के हो?
Pointer एउटा variable हो जसले अर्को variable को memory address store गर्छ।

### Pointer किन use गर्ने?
1. Dynamic memory allocation
2. Array र string लाई efficiently handle गर्न
3. Function मा reference pass गर्न
4. Data structures बनाउन
5. Direct memory access

### Pointer Declaration
```c
int *ptr;      // Integer को pointer
float *fptr;   // Float को pointer
char *cptr;    // Character को pointer
```

### Pointer Operators

1. **Address-of (&)**: Variable को address लिन्छ
   ```c
   int num = 10;
   int *ptr = &num;  // num को address
   ```

2. **Dereference (*)**: Address मा भएको value लिन्छ
   ```c
   printf("%d", *ptr);  // Address मा भएको value
   ```

### Pointer र Array
```c
int arr[5] = {10, 20, 30, 40, 50};
int *ptr = arr;

// यी सबै बराबर हुन्
arr[2] == *(arr + 2) == *(ptr + 2) == ptr[2]
```

### Function मा Pointer

```c
// Pass by Reference
void increment(int *x) {
    (*x)++;  // Original value change हुन्छ
}

int main() {
    int num = 10;
    increment(&num);
    printf("%d", num);  // Output: 11
}
```

### NULL Pointer
```c
int *ptr = NULL;  // कुनै पनि address point गर्दैन

if (ptr == NULL) {
    printf("Pointer NULL छ");
}
```

### महत्वपूर्ण बुँदाहरू
1. Pointer सधैं initialize गर्नुहोस्
2. Dereference गर्नु अघि NULL check गर्नुहोस्
3. Dynamic memory free गर्नुहोस्
4. Pointer को size constant हुन्छ
5. Pointer arithmetic data type size मा depend गर्छ

### सामान्य गल्तीहरू
- Uninitialized pointer use गर्नु
- NULL pointer dereference गर्नु
- Memory leak गर्नु
- Freed memory access गर्नु
