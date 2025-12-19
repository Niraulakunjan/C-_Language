# Chapter 12: Dynamic Memory Allocation

## Topics Covered
- Introduction to Dynamic Memory
- malloc()
- calloc()
- realloc()
- free()
- Memory Leaks
- Difference between Static and Dynamic Memory

## What is Dynamic Memory Allocation?
Allocating memory at runtime (during program execution) instead of compile time.

## Why Dynamic Memory?
1. Size of data unknown at compile time
2. Efficient memory usage
3. Flexible data structures
4. Create arrays of variable size

## Memory Allocation Functions
Include `<stdlib.h>` header

### 1. malloc() - Memory Allocation
Allocates specified bytes of memory
```c
ptr = (cast_type*)malloc(size_in_bytes);
```

**Example:**
```c
int *ptr;
ptr = (int*)malloc(5 * sizeof(int));  // Allocate space for 5 integers

if (ptr == NULL) {
    printf("Memory allocation failed!");
    exit(1);
}

// Use the memory
for (int i = 0; i < 5; i++) {
    ptr[i] = i + 1;
}

// Free the memory
free(ptr);
```

**Key Points:**
- Returns pointer to allocated memory
- Memory contains garbage values
- Returns NULL if allocation fails

### 2. calloc() - Contiguous Allocation
Allocates memory and initializes to zero
```c
ptr = (cast_type*)calloc(n, size_of_element);
```

**Example:**
```c
int *ptr;
ptr = (int*)calloc(5, sizeof(int));  // Allocate and initialize to 0

if (ptr == NULL) {
    printf("Memory allocation failed!");
    exit(1);
}

// All elements are 0
for (int i = 0; i < 5; i++) {
    printf("%d ", ptr[i]);  // Output: 0 0 0 0 0
}

free(ptr);
```

**Key Points:**
- Initializes memory to zero
- Takes two arguments (number and size)
- Slower than malloc() due to initialization

### 3. realloc() - Reallocation
Changes the size of previously allocated memory
```c
ptr = (cast_type*)realloc(ptr, new_size_in_bytes);
```

**Example:**
```c
int *ptr;
ptr = (int*)malloc(5 * sizeof(int));

// Resize to 10 integers
ptr = (int*)realloc(ptr, 10 * sizeof(int));

if (ptr == NULL) {
    printf("Reallocation failed!");
    exit(1);
}

free(ptr);
```

**Key Points:**
- Can increase or decrease memory size
- Preserves existing data
- May move memory to new location
- Returns NULL if reallocation fails

### 4. free() - Deallocate Memory
Frees previously allocated memory
```c
free(ptr);
ptr = NULL;  // Good practice
```

**Example:**
```c
int *ptr = (int*)malloc(5 * sizeof(int));
// Use memory
free(ptr);
ptr = NULL;
```

**Key Points:**
- Must free all allocated memory
- Prevents memory leaks
- Don't use pointer after freeing
- Set pointer to NULL after freeing

## malloc() vs calloc()

| Feature | malloc() | calloc() |
|---------|----------|----------|
| Arguments | 1 (total size) | 2 (number, size) |
| Initialization | Garbage values | Zero initialized |
| Speed | Faster | Slower |
| Syntax | `malloc(size)` | `calloc(n, size)` |

## Complete Examples

### Example 1: Dynamic Array
```c
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, *arr;
    
    printf("Enter size: ");
    scanf("%d", &n);
    
    arr = (int*)malloc(n * sizeof(int));
    
    if (arr == NULL) {
        printf("Memory allocation failed!");
        return 1;
    }
    
    // Input
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    // Output
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    
    free(arr);
    return 0;
}
```

### Example 2: Dynamic 2D Array
```c
#include <stdio.h>
#include <stdlib.h>

int main() {
    int rows = 3, cols = 4;
    int **arr;
    
    // Allocate rows
    arr = (int**)malloc(rows * sizeof(int*));
    
    // Allocate columns for each row
    for (int i = 0; i < rows; i++) {
        arr[i] = (int*)malloc(cols * sizeof(int));
    }
    
    // Use array
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            arr[i][j] = i + j;
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    
    // Free memory
    for (int i = 0; i < rows; i++) {
        free(arr[i]);
    }
    free(arr);
    
    return 0;
}
```

### Example 3: Resize Array
```c
#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr;
    int size = 5;
    
    arr = (int*)malloc(size * sizeof(int));
    
    // Fill array
    for (int i = 0; i < size; i++) {
        arr[i] = i + 1;
    }
    
    // Resize to 10
    size = 10;
    arr = (int*)realloc(arr, size * sizeof(int));
    
    // Fill new elements
    for (int i = 5; i < size; i++) {
        arr[i] = i + 1;
    }
    
    // Print
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    
    free(arr);
    return 0;
}
```

### Example 4: Dynamic String
```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char *str;
    int len;
    
    printf("Enter string length: ");
    scanf("%d", &len);
    getchar();  // Consume newline
    
    str = (char*)malloc((len + 1) * sizeof(char));
    
    if (str == NULL) {
        printf("Memory allocation failed!");
        return 1;
    }
    
    printf("Enter string: ");
    fgets(str, len + 1, stdin);
    
    printf("You entered: %s", str);
    
    free(str);
    return 0;
}
```

## Memory Leaks
Memory leak occurs when allocated memory is not freed

### Bad Example (Memory Leak)
```c
void function() {
    int *ptr = (int*)malloc(100 * sizeof(int));
    // Memory not freed - LEAK!
}
```

### Good Example
```c
void function() {
    int *ptr = (int*)malloc(100 * sizeof(int));
    // Use memory
    free(ptr);  // Properly freed
}
```

## Common Mistakes

### 1. Not Checking NULL
```c
int *ptr = (int*)malloc(sizeof(int));
*ptr = 10;  // May crash if allocation failed
```

### 2. Using After Free
```c
int *ptr = (int*)malloc(sizeof(int));
free(ptr);
*ptr = 10;  // Dangerous!
```

### 3. Double Free
```c
int *ptr = (int*)malloc(sizeof(int));
free(ptr);
free(ptr);  // Error!
```

### 4. Memory Leak
```c
int *ptr = (int*)malloc(sizeof(int));
ptr = NULL;  // Memory lost, can't be freed
```

## Static vs Dynamic Memory

| Feature | Static | Dynamic |
|---------|--------|---------|
| Allocation | Compile time | Runtime |
| Size | Fixed | Variable |
| Memory Area | Stack | Heap |
| Deallocation | Automatic | Manual (free) |
| Speed | Faster | Slower |
| Flexibility | Less | More |

## Important Points
1. Always check if allocation succeeded (NULL check)
2. Always free allocated memory
3. Don't use pointer after freeing
4. Set pointer to NULL after freeing
5. malloc() gives garbage, calloc() gives zeros
6. realloc() can resize memory
7. Memory leaks waste memory

---

## नेपालीमा (In Nepali)

### Dynamic Memory Allocation के हो?
Program चलिरहेको बेला (runtime मा) memory allocate गर्नु।

### किन Dynamic Memory?
1. Data को size compile time मा थाहा छैन
2. Memory efficiently use गर्न
3. Flexible data structures बनाउन
4. Variable size को arrays बनाउन

### Memory Allocation Functions

### 1. malloc() - Memory Allocate गर्ने
```c
int *ptr = (int*)malloc(5 * sizeof(int));

if (ptr == NULL) {
    printf("Memory allocation असफल!");
    exit(1);
}

free(ptr);
```

**विशेषताहरू:**
- Garbage values हुन्छन्
- NULL check गर्नुपर्छ
- Free गर्नुपर्छ

### 2. calloc() - Zero Initialize गरेर Allocate
```c
int *ptr = (int*)calloc(5, sizeof(int));
// सबै elements 0 हुन्छन्
free(ptr);
```

**विशेषताहरू:**
- सबै values 0 हुन्छन्
- malloc() भन्दा ढिलो
- दुई arguments चाहिन्छ

### 3. realloc() - Size Change गर्ने
```c
ptr = (int*)realloc(ptr, 10 * sizeof(int));
```

**विशेषताहरू:**
- Size बढाउन वा घटाउन सकिन्छ
- पुरानो data preserve हुन्छ
- NULL check गर्नुपर्छ

### 4. free() - Memory Release गर्ने
```c
free(ptr);
ptr = NULL;
```

### malloc() vs calloc()

| विशेषता | malloc() | calloc() |
|---------|----------|----------|
| Arguments | 1 | 2 |
| Initialization | Garbage | Zero |
| गति | छिटो | ढिलो |

### Memory Leak के हो?
Allocated memory free नगर्दा memory leak हुन्छ।

```c
// गलत - Memory Leak
int *ptr = (int*)malloc(sizeof(int));
// free नगरेको!

// सही
int *ptr = (int*)malloc(sizeof(int));
free(ptr);
```

### सामान्य गल्तीहरू
1. NULL check नगर्नु
2. Free गरिसकेपछि use गर्नु
3. दुई पटक free गर्नु
4. Memory leak गर्नु

### महत्वपूर्ण बुँदाहरू
1. सधैं NULL check गर्नुहोस्
2. सधैं memory free गर्नुहोस्
3. Free गरेपछि use नगर्नुहोस्
4. Free गरेपछि NULL set गर्नुहोस्
5. malloc() ले garbage, calloc() ले zero दिन्छ
6. Memory leak बाट बच्नुहोस्
