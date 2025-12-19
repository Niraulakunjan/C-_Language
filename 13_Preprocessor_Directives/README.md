# Chapter 13: Preprocessor Directives

## Topics Covered
- Introduction to Preprocessor
- #include Directive
- #define Directive
- Macros
- Conditional Compilation
- #ifdef, #ifndef, #if, #else, #elif, #endif
- #undef
- Predefined Macros
- #pragma

## What is Preprocessor?
A program that processes source code before compilation. Preprocessor directives start with `#`.

## Preprocessor Workflow
```
Source Code → Preprocessor → Modified Code → Compiler → Object Code
```

## 1. #include Directive
Includes header files in the program

### Syntax
```c
#include <stdio.h>      // System header files
#include "myheader.h"   // User-defined header files
```

### Example
```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "mylib.h"
```

## 2. #define Directive
Defines constants and macros

### Define Constants
```c
#define PI 3.14159
#define MAX 100
#define NAME "John"

int main() {
    printf("%f\n", PI);
    printf("%d\n", MAX);
    printf("%s\n", NAME);
}
```

### Define Macros
```c
// Simple macro
#define SQUARE(x) ((x) * (x))

// Macro with multiple parameters
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

int main() {
    printf("%d\n", SQUARE(5));      // 25
    printf("%d\n", MAX(10, 20));    // 20
    printf("%d\n", MIN(10, 20));    // 10
}
```

### Important: Use Parentheses
```c
// Bad
#define SQUARE(x) x * x
int result = SQUARE(2 + 3);  // 2 + 3 * 2 + 3 = 11 (Wrong!)

// Good
#define SQUARE(x) ((x) * (x))
int result = SQUARE(2 + 3);  // (2 + 3) * (2 + 3) = 25 (Correct!)
```

## 3. Conditional Compilation
Compile code based on conditions

### #ifdef and #ifndef
```c
#define DEBUG

#ifdef DEBUG
    printf("Debug mode is ON\n");
#endif

#ifndef RELEASE
    printf("Not in release mode\n");
#endif
```

### #if, #elif, #else, #endif
```c
#define VERSION 2

#if VERSION == 1
    printf("Version 1\n");
#elif VERSION == 2
    printf("Version 2\n");
#else
    printf("Unknown version\n");
#endif
```

### Practical Example
```c
#define DEBUG 1

#if DEBUG
    #define LOG(msg) printf("DEBUG: %s\n", msg)
#else
    #define LOG(msg)  // Empty in release mode
#endif

int main() {
    LOG("Program started");  // Only prints in debug mode
    // Your code
    LOG("Program ended");
}
```

## 4. #undef
Undefines a previously defined macro
```c
#define MAX 100
printf("%d\n", MAX);  // 100

#undef MAX
#define MAX 200
printf("%d\n", MAX);  // 200
```

## 5. Predefined Macros

| Macro | Description | Example |
|-------|-------------|---------|
| `__DATE__` | Current date | "Dec 19 2025" |
| `__TIME__` | Current time | "20:48:46" |
| `__FILE__` | Current filename | "main.c" |
| `__LINE__` | Current line number | 42 |
| `__STDC__` | 1 if compiler is ANSI C | 1 |

### Example
```c
#include <stdio.h>

int main() {
    printf("File: %s\n", __FILE__);
    printf("Date: %s\n", __DATE__);
    printf("Time: %s\n", __TIME__);
    printf("Line: %d\n", __LINE__);
    
    return 0;
}
```

## 6. #pragma
Provides special instructions to compiler

### Common Pragmas
```c
#pragma once  // Include file only once (header guard)

#pragma pack(1)  // Pack structure members

#pragma warning(disable: 4996)  // Disable specific warning
```

## Macro Functions vs Regular Functions

| Feature | Macro | Function |
|---------|-------|----------|
| Type checking | No | Yes |
| Speed | Faster (inline) | Slower (call overhead) |
| Debugging | Harder | Easier |
| Code size | Larger | Smaller |
| Side effects | Possible | No |

### Side Effects Example
```c
#define SQUARE(x) ((x) * (x))

int a = 5;
int result = SQUARE(a++);  // a++ * a++ (side effect!)
// a becomes 7, not 6!
```

## Complete Examples

### Example 1: Header Guard
```c
// myheader.h
#ifndef MYHEADER_H
#define MYHEADER_H

void myFunction();

#endif
```

Or using `#pragma once`:
```c
// myheader.h
#pragma once

void myFunction();
```

### Example 2: Debug Macros
```c
#include <stdio.h>

#define DEBUG 1

#if DEBUG
    #define PRINT(x) printf("%s = %d\n", #x, x)
    #define LOG(msg) printf("LOG: %s\n", msg)
#else
    #define PRINT(x)
    #define LOG(msg)
#endif

int main() {
    int num = 42;
    PRINT(num);  // Prints: num = 42 (only in debug mode)
    LOG("Program started");
    return 0;
}
```

### Example 3: Platform-Specific Code
```c
#ifdef _WIN32
    #include <windows.h>
    #define CLEAR "cls"
#elif __linux__
    #include <unistd.h>
    #define CLEAR "clear"
#elif __APPLE__
    #include <unistd.h>
    #define CLEAR "clear"
#endif

int main() {
    system(CLEAR);
    return 0;
}
```

### Example 4: Useful Macros
```c
#include <stdio.h>

#define ARRAY_SIZE(arr) (sizeof(arr) / sizeof(arr[0]))
#define SWAP(a, b, type) { type temp = a; a = b; b = temp; }
#define IS_EVEN(x) ((x) % 2 == 0)
#define IS_ODD(x) ((x) % 2 != 0)

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    printf("Size: %lu\n", ARRAY_SIZE(arr));  // 5
    
    int a = 10, b = 20;
    SWAP(a, b, int);
    printf("a = %d, b = %d\n", a, b);  // a = 20, b = 10
    
    printf("%d is %s\n", 5, IS_EVEN(5) ? "even" : "odd");
    
    return 0;
}
```

## Important Points
1. Preprocessor directives start with `#`
2. No semicolon at the end
3. Use parentheses in macros
4. Macros are not type-safe
5. Use `#pragma once` for header guards
6. Predefined macros are useful for debugging

---

## नेपालीमा (In Nepali)

### Preprocessor के हो?
Compilation भन्दा पहिले source code process गर्ने program।

### Preprocessor Directives

### 1. #include - Header Files Include गर्ने
```c
#include <stdio.h>      // System headers
#include "myheader.h"   // User-defined headers
```

### 2. #define - Constants र Macros Define गर्ने
```c
#define PI 3.14159
#define MAX 100

// Macros
#define SQUARE(x) ((x) * (x))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
```

### 3. Conditional Compilation
```c
#define DEBUG

#ifdef DEBUG
    printf("Debug mode ON\n");
#endif

#if VERSION == 2
    printf("Version 2\n");
#endif
```

### 4. Predefined Macros

```c
printf("File: %s\n", __FILE__);    // Filename
printf("Date: %s\n", __DATE__);    // मिति
printf("Time: %s\n", __TIME__);    // समय
printf("Line: %d\n", __LINE__);    // Line number
```

### Macro vs Function

| विशेषता | Macro | Function |
|---------|-------|----------|
| Type checking | छैन | छ |
| गति | छिटो | ढिलो |
| Debugging | गाह्रो | सजिलो |
| Code size | ठूलो | सानो |

### महत्वपूर्ण बुँदाहरू
1. Preprocessor directives `#` बाट सुरु हुन्छन्
2. अन्त्यमा semicolon चाहिँदैन
3. Macros मा parentheses use गर्नुहोस्
4. Macros type-safe होइनन्
5. Header guards को लागि `#pragma once` use गर्नुहोस्
6. Debugging को लागि predefined macros उपयोगी छन्

### सामान्य Uses
- Constants define गर्न
- Macros बनाउन
- Conditional compilation
- Header files include गर्न
- Debug code control गर्न
