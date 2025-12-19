# Chapter 5: Loops

## Topics Covered
- for Loop
- while Loop
- do-while Loop
- Nested Loops
- break Statement
- continue Statement
- Infinite Loops

## Loop Types

### 1. for Loop
```c
for (initialization; condition; increment/decrement) {
    // code to repeat
}

// Example
for (int i = 0; i < 10; i++) {
    printf("%d ", i);
}
```

**Use when**: You know the number of iterations

### 2. while Loop
```c
while (condition) {
    // code to repeat
}

// Example
int i = 0;
while (i < 10) {
    printf("%d ", i);
    i++;
}
```

**Use when**: Number of iterations is unknown

### 3. do-while Loop
```c
do {
    // code to repeat
} while (condition);

// Example
int i = 0;
do {
    printf("%d ", i);
    i++;
} while (i < 10);
```

**Use when**: Loop must execute at least once

## Loop Control Statements

### break Statement
```c
for (int i = 0; i < 10; i++) {
    if (i == 5) {
        break;  // Exit loop when i is 5
    }
    printf("%d ", i);
}
// Output: 0 1 2 3 4
```

### continue Statement
```c
for (int i = 0; i < 10; i++) {
    if (i == 5) {
        continue;  // Skip when i is 5
    }
    printf("%d ", i);
}
// Output: 0 1 2 3 4 6 7 8 9
```

## Nested Loops
```c
for (int i = 1; i <= 3; i++) {
    for (int j = 1; j <= 3; j++) {
        printf("(%d,%d) ", i, j);
    }
    printf("\n");
}
```

## Infinite Loops
```c
// Infinite for loop
for (;;) {
    // code
}

// Infinite while loop
while (1) {
    // code
}
```

## Common Patterns

### Print Numbers 1 to N
```c
for (int i = 1; i <= n; i++) {
    printf("%d ", i);
}
```

### Sum of N Numbers
```c
int sum = 0;
for (int i = 1; i <= n; i++) {
    sum += i;
}
```

### Factorial
```c
int factorial = 1;
for (int i = 1; i <= n; i++) {
    factorial *= i;
}
```

---

## नेपालीमा (In Nepali)

### Loop के हो?
एउटै code बारम्बार चलाउनको लागि loop use गरिन्छ।

### 1. for Loop
```c
for (सुरु; शर्त; बढाउने/घटाउने) {
    // दोहोर्याउने code
}
```
**कहिले use गर्ने**: जब iteration को संख्या थाहा छ

### 2. while Loop
```c
while (शर्त) {
    // दोहोर्याउने code
}
```
**कहिले use गर्ने**: जब iteration को संख्या थाहा छैन

### 3. do-while Loop
```c
do {
    // दोहोर्याउने code
} while (शर्त);
```
**कहिले use गर्ने**: जब loop कम्तिमा एक पटक चलाउनै पर्छ

### Loop Control

1. **break**: Loop बाट बाहिर निस्कन
   ```c
   if (i == 5) {
       break;  // Loop रोक्छ
   }
   ```

2. **continue**: Current iteration skip गर्न
   ```c
   if (i == 5) {
       continue;  // i=5 skip गर्छ
   }
   ```

### महत्वपूर्ण बुँदाहरू
- **for**: Iteration संख्या थाहा भएको बेला
- **while**: Iteration संख्या थाहा नभएको बेला
- **do-while**: कम्तिमा एक पटक चलाउनु पर्दा
- **break**: Loop तुरुन्त रोक्न
- **continue**: एउटा iteration skip गर्न
