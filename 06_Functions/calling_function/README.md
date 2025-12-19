# Function Calling Methods in C

## Two Ways to Pass Arguments to Functions

### 1. Call by Value
### 2. Call by Reference

---

## Call by Value

### What is Call by Value?
When you pass a variable to a function, a **copy** of the variable is created. Changes made inside the function **do NOT affect** the original variable.

### Syntax
```c
void functionName(int x) {
    // x is a copy of the original variable
    x = x + 10;  // Only the copy is changed
}
```

### Example
```c
#include <stdio.h>

void increment(int x) {
    x = x + 10;
    printf("Inside function: x = %d\n", x);
}

int main() {
    int num = 5;
    
    printf("Before: num = %d\n", num);  // 5
    increment(num);                      // Pass copy
    printf("After: num = %d\n", num);   // Still 5
    
    return 0;
}
```

**Output:**
```
Before: num = 5
Inside function: x = 15
After: num = 5
```

### Key Points
- ✅ Original value is **safe** (cannot be changed)
- ✅ Simple to use
- ❌ Cannot modify original variable
- ❌ Uses more memory (creates copy)

---

## Call by Reference

### What is Call by Reference?
When you pass the **address** of a variable to a function using pointers. Changes made inside the function **DO affect** the original variable.

### Syntax
```c
void functionName(int *x) {
    // x is a pointer to the original variable
    *x = *x + 10;  // Original value is changed
}
```

### Example
```c
#include <stdio.h>

void increment(int *x) {
    *x = *x + 10;
    printf("Inside function: *x = %d\n", *x);
}

int main() {
    int num = 5;
    
    printf("Before: num = %d\n", num);  // 5
    increment(&num);                     // Pass address
    printf("After: num = %d\n", num);   // 15
    
    return 0;
}
```

**Output:**
```
Before: num = 5
Inside function: *x = 15
After: num = 15
```

### Key Points
- ✅ Can modify original variable
- ✅ Uses less memory (no copy)
- ✅ Efficient for large data
- ❌ Need to understand pointers
- ❌ Original value can be accidentally changed

---

## Comparison Table

| Feature | Call by Value | Call by Reference |
|---------|---------------|-------------------|
| **What is passed** | Copy of variable | Address of variable |
| **Function parameter** | `int x` | `int *x` |
| **Function call** | `func(num)` | `func(&num)` |
| **Access value** | `x` | `*x` |
| **Original value** | NOT changed | CHANGED |
| **Memory** | More (creates copy) | Less (no copy) |
| **Safety** | Safe | Can be risky |
| **Use when** | Don't want to change original | Want to change original |

---

## Swap Example - Best Comparison

### Call by Value (Doesn't Work)
```c
void swap(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    // Only copies are swapped, not originals
}

int main() {
    int x = 10, y = 20;
    swap(x, y);
    printf("x = %d, y = %d\n", x, y);  // x = 10, y = 20 (NOT swapped)
}
```

### Call by Reference (Works!)
```c
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    // Originals are swapped
}

int main() {
    int x = 10, y = 20;
    swap(&x, &y);
    printf("x = %d, y = %d\n", x, y);  // x = 20, y = 10 (SWAPPED!)
}
```

---

## When to Use Which?

### Use Call by Value when:
- ✅ You don't want to modify the original variable
- ✅ Working with small data (int, char, float)
- ✅ You want to keep original data safe

**Examples:**
- Calculating sum, average
- Checking if number is even/odd
- Finding maximum/minimum

### Use Call by Reference when:
- ✅ You want to modify the original variable
- ✅ Working with large data (arrays, structures)
- ✅ Need to return multiple values from a function
- ✅ Want to save memory

**Examples:**
- Swapping two numbers
- Modifying array elements
- Updating structure members
- Getting multiple outputs from one function

---

## Important Symbols

| Symbol | Name | Usage | Example |
|--------|------|-------|---------|
| `&` | Address-of operator | Get address of variable | `&num` |
| `*` | Dereference operator | Access value at address | `*ptr` |
| `*` | Pointer declaration | Declare pointer variable | `int *ptr;` |

---

## Common Mistakes ❌

### 1. Forgetting & when calling
```c
void func(int *x) { ... }

int num = 5;
func(num);   // ❌ WRONG! Should be func(&num)
func(&num);  // ✅ CORRECT
```

### 2. Forgetting * when accessing
```c
void func(int *x) {
    x = x + 10;   // ❌ WRONG! Changes pointer, not value
    *x = *x + 10; // ✅ CORRECT! Changes value
}
```

### 3. Using * in function call
```c
void func(int *x) { ... }

int num = 5;
func(*num);  // ❌ WRONG! Don't use * when calling
func(&num);  // ✅ CORRECT! Use & to pass address
```

---

## Complete Examples

### Example 1: Calculator with Call by Reference
```c
#include <stdio.h>

void calculate(int a, int b, int *sum, int *diff, int *prod) {
    *sum = a + b;
    *diff = a - b;
    *prod = a * b;
}

int main() {
    int x = 20, y = 10;
    int sum, diff, prod;
    
    calculate(x, y, &sum, &diff, &prod);
    
    printf("Sum: %d\n", sum);      // 30
    printf("Diff: %d\n", diff);    // 10
    printf("Product: %d\n", prod); // 200
    
    return 0;
}
```

### Example 2: Array Modification
```c
#include <stdio.h>

// Arrays are always passed by reference
void doubleArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        arr[i] = arr[i] * 2;
    }
}

int main() {
    int numbers[5] = {1, 2, 3, 4, 5};
    
    doubleArray(numbers, 5);
    
    for (int i = 0; i < 5; i++) {
        printf("%d ", numbers[i]);  // 2 4 6 8 10
    }
    
    return 0;
}
```

---

## नेपालीमा (In Nepali)

### Call by Value
- Function लाई variable को **copy** pass गरिन्छ
- Original value **change हुँदैन**
- सुरक्षित तर memory बढी चाहिन्छ

```c
void func(int x) {
    x = x + 10;  // Copy मात्र change हुन्छ
}
```

### Call by Reference
- Function लाई variable को **address** pass गरिन्छ
- Original value **change हुन्छ**
- Memory कम चाहिन्छ तर सावधानी चाहिन्छ

```c
void func(int *x) {
    *x = *x + 10;  // Original value change हुन्छ
}
```

### कहिले के use गर्ने?

**Call by Value:**
- Original value change गर्नु नपर्दा
- सानो data (int, char, float)

**Call by Reference:**
- Original value change गर्नु पर्दा
- ठूलो data (arrays, structures)
- Multiple values return गर्नु पर्दा

### महत्वपूर्ण Symbols
- `&` - Address लिन (function call मा)
- `*` - Value access गर्न (function भित्र)

---

## Quick Reference

```c
// Call by Value
void funcValue(int x);
funcValue(num);        // Pass copy

// Call by Reference
void funcRef(int *x);
funcRef(&num);         // Pass address
```

**Remember:**
- Call by Value = Copy → Original **NOT** changed
- Call by Reference = Address → Original **CHANGED**
