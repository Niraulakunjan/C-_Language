# Chapter 7: Arrays

## Topics Covered
- Introduction to Arrays
- Array Declaration and Initialization
- Accessing Array Elements
- One-Dimensional Arrays
- Multi-Dimensional Arrays
- Array Operations
- Passing Arrays to Functions

## What is an Array?
Collection of similar data types stored in contiguous memory locations.

## Array Declaration

### Syntax
```c
data_type array_name[size];
```

### Examples
```c
int numbers[5];           // Array of 5 integers
float prices[10];         // Array of 10 floats
char name[20];            // Array of 20 characters
```

## Array Initialization

### Method 1: During Declaration
```c
int numbers[5] = {10, 20, 30, 40, 50};
```

### Method 2: Without Size
```c
int numbers[] = {10, 20, 30, 40, 50};  // Size automatically 5
```

### Method 3: Partial Initialization
```c
int numbers[5] = {10, 20};  // Remaining elements are 0
```

### Method 4: After Declaration
```c
int numbers[5];
numbers[0] = 10;
numbers[1] = 20;
// ... and so on
```

## Accessing Array Elements
```c
int numbers[5] = {10, 20, 30, 40, 50};

printf("%d", numbers[0]);  // Output: 10
printf("%d", numbers[2]);  // Output: 30

numbers[3] = 100;  // Modify element
```

**Note**: Array indexing starts from 0

## Multi-Dimensional Arrays

### 2D Array (Matrix)
```c
int matrix[3][3] = {
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9}
};

// Accessing elements
printf("%d", matrix[1][2]);  // Output: 6
```

### 3D Array
```c
int cube[2][3][4];  // 2 blocks, 3 rows, 4 columns
```

## Common Array Operations

### 1. Finding Sum
```c
int sum = 0;
for (int i = 0; i < 5; i++) {
    sum += numbers[i];
}
```

### 2. Finding Maximum
```c
int max = numbers[0];
for (int i = 1; i < 5; i++) {
    if (numbers[i] > max) {
        max = numbers[i];
    }
}
```

### 3. Searching
```c
int search = 30;
for (int i = 0; i < 5; i++) {
    if (numbers[i] == search) {
        printf("Found at index %d", i);
        break;
    }
}
```

### 4. Reversing Array
```c
for (int i = 0; i < size/2; i++) {
    int temp = arr[i];
    arr[i] = arr[size-1-i];
    arr[size-1-i] = temp;
}
```

## Passing Arrays to Functions

### Method 1
```c
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}
```

### Method 2
```c
void printArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}
```

## Important Points
1. Array size must be constant
2. Array indexing starts from 0
3. No bounds checking in C (can access invalid indices)
4. Array name is a pointer to first element
5. Arrays are passed by reference to functions

---

## नेपालीमा (In Nepali)

### Array के हो?
एउटै data type को धेरै values लाई एकै ठाउँमा store गर्न array use गरिन्छ।

### Array Declaration
```c
int संख्याहरू[5];  // 5 integers को array
```

### Array Initialization
```c
int संख्याहरू[5] = {10, 20, 30, 40, 50};
```

### Array Elements Access गर्ने
```c
printf("%d", संख्याहरू[0]);  // पहिलो element: 10
printf("%d", संख्याहरू[2]);  // तेस्रो element: 30
```

**ध्यान दिनुहोस्**: Array को index 0 बाट सुरु हुन्छ

### 2D Array (Matrix)
```c
int matrix[3][3] = {
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9}
};
```

### महत्वपूर्ण बुँदाहरू
1. Array को size constant हुनुपर्छ
2. Index 0 बाट सुरु हुन्छ
3. Array को नाम पहिलो element को pointer हो
4. Function मा array reference द्वारा pass हुन्छ
5. एउटै type को data मात्र store गर्न सकिन्छ

### सामान्य Operations
- **जोड निकाल्ने**: सबै elements को sum
- **Maximum खोज्ने**: सबैभन्दा ठूलो element
- **Search गर्ने**: कुनै particular element खोज्ने
- **Reverse गर्ने**: Array लाई उल्टो गर्ने
