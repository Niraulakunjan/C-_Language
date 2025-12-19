# Chapter 10: Structures and Unions

## Topics Covered
- Introduction to Structures
- Structure Declaration and Definition
- Accessing Structure Members
- Array of Structures
- Nested Structures
- Structures and Functions
- Structures and Pointers
- Typedef
- Unions
- Difference between Structure and Union

## What is a Structure?
A user-defined data type that groups related variables of different data types under a single name.

## Structure Declaration

### Method 1: Basic Declaration
```c
struct Student {
    int rollNo;
    char name[50];
    float marks;
};
```

### Method 2: With Variable Declaration
```c
struct Student {
    int rollNo;
    char name[50];
    float marks;
} s1, s2;
```

### Method 3: Anonymous Structure
```c
struct {
    int rollNo;
    char name[50];
    float marks;
} s1, s2;
```

## Creating Structure Variables
```c
struct Student s1;
struct Student s2, s3;
```

## Accessing Structure Members
Use dot (.) operator
```c
struct Student s1;

// Assign values
s1.rollNo = 101;
strcpy(s1.name, "John");
s1.marks = 85.5;

// Access values
printf("Roll No: %d\n", s1.rollNo);
printf("Name: %s\n", s1.name);
printf("Marks: %.2f\n", s1.marks);
```

## Structure Initialization
```c
// Method 1
struct Student s1 = {101, "John", 85.5};

// Method 2
struct Student s2 = {
    .rollNo = 102,
    .name = "Alice",
    .marks = 90.0
};
```

## Array of Structures
```c
struct Student students[3] = {
    {101, "John", 85.5},
    {102, "Alice", 90.0},
    {103, "Bob", 78.5}
};

// Accessing
printf("%s", students[1].name);  // Output: Alice
```

## Nested Structures
```c
struct Date {
    int day;
    int month;
    int year;
};

struct Student {
    int rollNo;
    char name[50];
    struct Date birthDate;
};

// Usage
struct Student s1;
s1.birthDate.day = 15;
s1.birthDate.month = 8;
s1.birthDate.year = 2000;
```

## Structures and Functions

### Pass by Value
```c
void display(struct Student s) {
    printf("%d %s %.2f\n", s.rollNo, s.name, s.marks);
}
```

### Pass by Reference
```c
void updateMarks(struct Student *s, float newMarks) {
    s->marks = newMarks;  // Use -> operator
}

int main() {
    struct Student s1 = {101, "John", 85.5};
    updateMarks(&s1, 95.0);
}
```

### Returning Structure
```c
struct Student createStudent(int roll, char name[], float marks) {
    struct Student s;
    s.rollNo = roll;
    strcpy(s.name, name);
    s.marks = marks;
    return s;
}
```

## Pointer to Structure
```c
struct Student s1 = {101, "John", 85.5};
struct Student *ptr = &s1;

// Accessing members
printf("%d\n", (*ptr).rollNo);  // Method 1
printf("%s\n", ptr->name);      // Method 2 (preferred)
printf("%.2f\n", ptr->marks);
```

## typedef
Creates an alias for data types
```c
typedef struct Student {
    int rollNo;
    char name[50];
    float marks;
} Student;

// Now you can use Student instead of struct Student
Student s1;
Student s2;
```

## Unions
Similar to structures but shares memory among members

### Declaration
```c
union Data {
    int i;
    float f;
    char str[20];
};
```

### Usage
```c
union Data data;

data.i = 10;
printf("%d\n", data.i);  // Output: 10

data.f = 3.14;
printf("%f\n", data.f);  // Output: 3.14
printf("%d\n", data.i);  // Garbage value (overwritten)
```

## Structure vs Union

| Feature | Structure | Union |
|---------|-----------|-------|
| Memory | Sum of all members | Size of largest member |
| Access | All members accessible | Only one member at a time |
| Keyword | `struct` | `union` |
| Usage | Store multiple values | Store one value at a time |

### Memory Comparison
```c
struct Student {
    int rollNo;      // 4 bytes
    char name[50];   // 50 bytes
    float marks;     // 4 bytes
};  // Total: 58+ bytes

union Data {
    int i;           // 4 bytes
    float f;         // 4 bytes
    char str[20];    // 20 bytes
};  // Total: 20 bytes (largest member)
```

## Important Points
1. Structure members have separate memory
2. Union members share the same memory
3. Use `.` operator for structure variables
4. Use `->` operator for structure pointers
5. Structures can be passed to functions
6. typedef makes code more readable

---

## नेपालीमा (In Nepali)

### Structure के हो?
विभिन्न data types को variables लाई एउटै नाम अन्तर्गत group गर्ने user-defined data type।

### Structure Declaration
```c
struct विद्यार्थी {
    int रोलनं;
    char नाम[50];
    float अंक;
};
```

### Structure Variable बनाउने
```c
struct विद्यार्थी s1;
```

### Members Access गर्ने
```c
s1.रोलनं = 101;
strcpy(s1.नाम, "राम");
s1.अंक = 85.5;

printf("%d", s1.रोलनं);
```

### Array of Structures
```c
struct विद्यार्थी students[3] = {
    {101, "राम", 85.5},
    {102, "सीता", 90.0},
    {103, "हरि", 78.5}
};
```

### Pointer to Structure
```c
struct विद्यार्थी s1;
struct विद्यार्थी *ptr = &s1;

// Members access गर्ने
ptr->रोलनं = 101;
ptr->अंक = 85.5;
```

### Union के हो?
Structure जस्तै तर सबै members एउटै memory share गर्छन्।

### Structure vs Union

**Structure**:
- सबै members को लागि अलग memory
- सबै members एकै समयमा access गर्न सकिन्छ
- Memory बढी चाहिन्छ

**Union**:
- सबै members एउटै memory share गर्छन्
- एक पटकमा एउटा member मात्र use गर्न सकिन्छ
- Memory कम चाहिन्छ

### महत्वपूर्ण बुँदाहरू
1. Structure variables को लागि `.` operator
2. Structure pointers को लागि `->` operator
3. typedef ले code readable बनाउँछ
4. Structure ले सबै members को अलग memory
5. Union ले सबै members को एउटै memory
