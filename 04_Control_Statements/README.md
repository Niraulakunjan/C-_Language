# Chapter 4: Control Statements

## Topics Covered
- if Statement
- if-else Statement
- else-if Ladder
- Nested if-else
- switch Statement
- Conditional Operator
- goto Statement

## Decision Making Statements

### 1. if Statement
```c
if (condition) {
    // code to execute if condition is true
}
```

### 2. if-else Statement
```c
if (condition) {
    // code if condition is true
} else {
    // code if condition is false
}
```

### 3. else-if Ladder
```c
if (condition1) {
    // code block 1
} else if (condition2) {
    // code block 2
} else if (condition3) {
    // code block 3
} else {
    // default code block
}
```

### 4. Nested if-else
```c
if (condition1) {
    if (condition2) {
        // code
    }
}
```

### 5. switch Statement
```c
switch (expression) {
    case value1:
        // code
        break;
    case value2:
        // code
        break;
    default:
        // default code
}
```

## Important Points

### switch vs if-else
- **switch**: Best for checking single variable against multiple values
- **if-else**: Best for complex conditions and ranges

### break Statement
- Used to exit from switch or loop
- Without `break`, execution falls through to next case

### goto Statement
```c
goto label;
// code
label:
    // code to jump to
```
**Note**: Avoid using `goto` as it makes code hard to read

---

## नेपालीमा (In Nepali)

### Control Statements के हुन्?
Program को flow control गर्न use गरिन्छ।

### 1. if Statement
```c
if (शर्त) {
    // शर्त सत्य भए यो code चल्छ
}
```

### 2. if-else Statement
```c
if (शर्त) {
    // शर्त सत्य भए
} else {
    // शर्त गलत भए
}
```

### 3. switch Statement
```c
switch (variable) {
    case मान1:
        // code
        break;
    case मान2:
        // code
        break;
    default:
        // default code
}
```

### महत्वपूर्ण बुँदाहरू
1. **if-else**: जटिल शर्तहरूको लागि राम्रो
2. **switch**: एउटै variable को धेरै values check गर्न राम्रो
3. **break**: switch वा loop बाट बाहिर निस्कन use गरिन्छ
4. **goto**: कम use गर्नुहोस्, code complicated बनाउँछ
