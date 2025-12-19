# Chapter 6: Functions

## Topics Covered
- Introduction to Functions
- Function Declaration and Definition
- Function Call
- Return Values
- Function Arguments
- Types of Functions
- Recursion
- Storage Classes

## 3 Keys to Understand Functions

### 1. Return Value
- **int**: Used to return a value from the function
- **void**: Doesn't return any value from the function
- **Other types**: float, double, char, etc.

### 2. Arguments (Parameters)
Variables passed to the function
- **With Arguments**: Main function passes values to user-defined function
- **Without Arguments**: Function doesn't receive any values

### 3. Where to Print
- If function **doesn't return** a value → Print in the **user-defined function**
- If function **returns** a value → Print in the **main function**

## Function Types

### 1. No Arguments, No Return Value
```c
void greet() {
    printf("Hello, World!");
}

int main() {
    greet();
    return 0;
}
```

### 2. No Arguments, With Return Value
```c
int getNumber() {
    return 42;
}

int main() {
    int num = getNumber();
    printf("Number: %d", num);
    return 0;
}
```

### 3. With Arguments, No Return Value
```c
void printSum(int a, int b) {
    printf("Sum: %d", a + b);
}

int main() {
    printSum(5, 10);
    return 0;
}
```

### 4. With Arguments, With Return Value
```c
int add(int a, int b) {
    return a + b;
}

int main() {
    int result = add(5, 10);
    printf("Sum: %d", result);
    return 0;
}
```

## Function Declaration vs Definition

### Declaration (Prototype)
```c
int add(int, int);  // Tells compiler about function
```

### Definition
```c
int add(int a, int b) {  // Actual implementation
    return a + b;
}
```

## Recursion
A function calling itself
```c
int factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    return n * factorial(n - 1);
}
```

## Pass by Value vs Pass by Reference
```c
// Pass by Value (copy of variable)
void increment(int x) {
    x++;  // Original value unchanged
}

// Pass by Reference (using pointers)
void increment(int *x) {
    (*x)++;  // Original value changed
}
```

## Storage Classes
- **auto**: Default, local variables
- **static**: Retains value between function calls
- **extern**: Global variables
- **register**: Stored in CPU register for fast access

---

## नेपालीमा (In Nepali)

## Function बुझ्नको लागि ३ मुख्य कुराहरू

### 1. Value Return गर्ने कि नगर्ने
- **int**: Value return गर्न use गरिन्छ
- **void**: Value return गर्दैन

### 2. Arguments (Parameters)
Function मा pass हुने variable लाई arguments भनिन्छ
- **With Arguments**: Main function ले user-defined function लाई value pass गर्छ
- **Without Arguments**: Main function ले value pass गर्दैन

### 3. कहाँ Print गर्ने
- Function ले value **return गर्दैन** भने → **User-defined function** मा print गर्ने
- Function ले value **return गर्छ** भने → **Main function** मा print गर्ने

## Function को प्रकार

### 1. Arguments छैन, Return पनि छैन
```c
void namaskar() {
    printf("नमस्कार!");
}
```

### 2. Arguments छैन, Return छ
```c
int sankhya() {
    return 42;
}
```

### 3. Arguments छ, Return छैन
```c
void jod(int a, int b) {
    printf("जोड: %d", a + b);
}
```

### 4. Arguments छ, Return पनि छ
```c
int jod(int a, int b) {
    return a + b;
}
```

## Recursion (पुनरावृत्ति)
Function आफैंलाई call गर्नु
```c
int factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    return n * factorial(n - 1);
}
```

## महत्वपूर्ण बुँदाहरू
1. Function code लाई reusable बनाउँछ
2. Program लाई organized बनाउँछ
3. Debugging सजिलो हुन्छ
4. Code duplication कम हुन्छ
