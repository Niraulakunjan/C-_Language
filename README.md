# C Programming - Complete Learning Guide
### From Beginner to Advanced

This repository contains a comprehensive collection of C programming tutorials, examples, and exercises organized by chapters from beginner to advanced level.

---

## 📚 Chapter Structure

### **Beginner Level**

#### [Chapter 1: Introduction and Basics](01_Introduction_and_Basics/)
- What is C Programming?
- Structure of a C Program
- First C Program (Hello World)
- Compilation Process
- Comments

#### [Chapter 2: Data Types and Variables](02_Data_Types_and_Variables/)
- Variables and Constants
- Primary Data Types (int, float, char, double)
- Type Modifiers
- Type Conversion and Casting
- sizeof Operator

#### [Chapter 3: Operators](03_Operators/)
- Arithmetic Operators
- Relational Operators
- Logical Operators
- Assignment Operators
- Increment/Decrement Operators
- Conditional (Ternary) Operator

#### [Chapter 4: Control Statements](04_Control_Statements/)
- if, if-else, else-if Ladder
- Nested if-else
- switch Statement
- goto Statement

#### [Chapter 5: Loops](05_Loops/)
- for Loop
- while Loop
- do-while Loop
- Nested Loops
- break and continue Statements

---

### **Intermediate Level**

#### [Chapter 6: Functions](06_Functions/)
- Function Declaration and Definition
- Return Values (int, void, etc.)
- Function Arguments (With/Without)
- Recursion
- Storage Classes

#### [Chapter 7: Arrays](07_Arrays/)
- One-Dimensional Arrays
- Multi-Dimensional Arrays
- Array Initialization
- Array Operations
- Passing Arrays to Functions

#### [Chapter 8: Strings](08_Strings/)
- String Declaration and Initialization
- String Input/Output
- String Library Functions
- String Manipulation
- Array of Strings

#### [Chapter 9: Pointers](09_Pointers/)
- Introduction to Pointers
- Pointer Operators (& and *)
- Pointer Arithmetic
- Pointers and Arrays
- Pointers and Functions
- NULL and void Pointers

#### [Chapter 10: Structures and Unions](10_Structures_and_Unions/)
- Structure Declaration and Definition
- Accessing Structure Members
- Array of Structures
- Nested Structures
- Structures and Pointers
- Unions
- typedef

---

### **Advanced Level**

#### [Chapter 11: File Handling](11_File_Handling/)
- File Operations (Open, Close, Read, Write)
- File Opening Modes
- File Positioning Functions
- Error Handling in Files
- Binary Files

#### [Chapter 12: Dynamic Memory Allocation](12_Dynamic_Memory_Allocation/)
- malloc()
- calloc()
- realloc()
- free()
- Memory Leaks
- Dynamic Arrays

#### [Chapter 13: Preprocessor Directives](13_Preprocessor_Directives/)
- #include Directive
- #define Directive
- Macros
- Conditional Compilation
- Predefined Macros
- #pragma

#### [Chapter 14: Advanced Pointers](14_Advanced_Pointers/)
- Pointer to Pointer
- Function Pointers
- Array of Pointers
- Pointer to Array
- Callback Functions
- const Pointers

#### [Chapter 15: Data Structures](15_Data_Structures/)
- Linked Lists (Singly, Doubly, Circular)
- Stacks (LIFO)
- Queues (FIFO)
- Trees (Binary Tree, BST)
- Algorithm Complexity (Big O)

---

## 🗂️ Legacy Folders

The following folders contain additional examples and exercises:

- **Array/** - Array examples and exercises
- **Function/** - Function examples and exercises
- **Structure/** - Structure examples
- **pointer/** - Pointer examples
- **IMPORTANT1/** - Important concepts (Factorial, etc.)
- **Jump_stmt/** - Jump statements (break, continue, goto)
- **Switch/** - Switch statement examples
- **recursive/** - Recursion examples
- **Accessing a Function/** - Function reference examples

---

## 📖 How to Use This Repository

1. **Start from Chapter 1** if you're a complete beginner
2. **Read the README.md** in each chapter folder for detailed explanations
3. **Practice the examples** provided in each chapter
4. **Write your own programs** to reinforce learning
5. **Move to the next chapter** only after understanding the current one

---

## 🎯 Learning Path

```
Beginner (Chapters 1-5)
    ↓
Learn basics, data types, operators, control flow, and loops
    ↓
Intermediate (Chapters 6-10)
    ↓
Master functions, arrays, strings, pointers, and structures
    ↓
Advanced (Chapters 11-15)
    ↓
File handling, dynamic memory, preprocessor, advanced pointers, data structures
```

---

## 💡 Tips for Learning C

1. **Practice Daily** - Write code every day, even if it's just 30 minutes
2. **Understand, Don't Memorize** - Focus on understanding concepts
3. **Debug Your Code** - Learn from your mistakes
4. **Read Others' Code** - Study well-written C programs
5. **Build Projects** - Apply what you learn in real projects
6. **Use a Good IDE** - VS Code, Code::Blocks, or Dev-C++

---

## 🛠️ Compilation and Execution

### Using GCC (Recommended)
```bash
# Compile
gcc filename.c -o output

# Run
./output
```

### Using Clang
```bash
# Compile
clang filename.c -o output

# Run
./output
```

### Common Compiler Flags
```bash
gcc -Wall -Wextra -g filename.c -o output
```
- `-Wall` - Enable all warnings
- `-Wextra` - Enable extra warnings
- `-g` - Include debugging information

---

## 📝 Code Style Guidelines

1. **Use meaningful variable names**
   ```c
   int studentAge;  // Good
   int sa;          // Bad
   ```

2. **Add comments for complex logic**
   ```c
   // Calculate factorial using recursion
   int factorial(int n) { ... }
   ```

3. **Indent your code properly**
   ```c
   if (condition) {
       // Indented code
   }
   ```

4. **Use constants instead of magic numbers**
   ```c
   #define MAX_SIZE 100
   int arr[MAX_SIZE];
   ```

---

## 🌟 Additional Resources

- **Official C Documentation**: [cppreference.com](https://en.cppreference.com/w/c)
- **Practice Problems**: [HackerRank](https://www.hackerrank.com/domains/c), [LeetCode](https://leetcode.com/)
- **Books**: 
  - "The C Programming Language" by Kernighan and Ritchie
  - "C Programming: A Modern Approach" by K. N. King

---

## 📞 Contributing

Feel free to contribute by:
- Adding more examples
- Fixing errors
- Improving documentation
- Adding practice problems

---

## 📄 License

This repository is for educational purposes. Feel free to use and share!

---

## नेपालीमा (In Nepali)

यो repository मा C programming को सम्पूर्ण tutorial, examples र exercises छन् जो beginner देखि advanced level सम्म organized छन्।

### सिक्ने तरिका:
1. Chapter 1 बाट सुरु गर्नुहोस्
2. प्रत्येक chapter को README.md राम्रोसँग पढ्नुहोस्
3. दिइएका examples practice गर्नुहोस्
4. आफ्नै programs लेख्नुहोस्
5. बुझेपछि मात्र अर्को chapter मा जानुहोस्

### महत्वपूर्ण सुझावहरू:
- दैनिक practice गर्नुहोस्
- Concepts बुझ्नुहोस्, रट्नु होइन
- Errors बाट सिक्नुहोस्
- Projects बनाउनुहोस्

---

## 👨‍💻 Creator

**Kunjan Niraula**  
Website: [kunjanniraula.com.np](https://kunjanniraula.com.np)

---

**Happy Coding! 🚀**
