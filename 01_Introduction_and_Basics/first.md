# Data Types and Format Specifiers in C

## What are Data Types?
Data types tell the compiler what kind of data a variable will store.

## What are Format Specifiers?
Format specifiers are used with `printf()` and `scanf()` to tell the compiler how to display or read data.

---

## Common Data Types and Format Specifiers

| Data Type | Description | Format Specifier | Example | Output |
|-----------|-------------|------------------|---------|--------|
| `int` | Whole numbers (integers) | `%d` | `int age = 25;` | 25 |
| `char` | Single character | `%c` | `char grade = 'A';` | A |
| `char[]` | String (array of characters) | `%s` | `char name[] = "John";` | John |
| `float` | Decimal numbers | `%f` | `float price = 99.99;` | 99.99 |
| `double` | Large decimal numbers | `%lf` | `double pi = 3.14159;` | 3.14159 |

---

## Detailed Explanation

### 1. int (Integer) - %d

**Use for:** Whole numbers (no decimals)

```c
int age = 25;
int marks = 95;
int year = 2025;

printf("Age: %d\n", age);           // Output: Age: 25
printf("Marks: %d\n", marks);       // Output: Marks: 95
printf("Year: %d\n", year);         // Output: Year: 2025
```

**When to use:**
- Age, roll numbers, counts
- Years, months, days
- Scores, marks, quantities

---

### 2. char (Character) - %c

**Use for:** Single character only

```c
char grade = 'A';
char initial = 'J';
char symbol = '$';

printf("Grade: %c\n", grade);       // Output: Grade: A
printf("Initial: %c\n", initial);   // Output: Initial: J
printf("Symbol: %c\n", symbol);     // Output: Symbol: $
```

**When to use:**
- Single letters (A, B, C)
- Grades (A, B, C, D, F)
- Yes/No (Y/N)
- Special symbols ($, @, #)

**Important:** Use single quotes `'A'` for char, not double quotes

---

### 3. char[] (String) - %s

**Use for:** Multiple characters (text)

```c
char name[50] = "John Doe";
char city[50] = "Kathmandu";
char message[100] = "Hello, World!";

printf("Name: %s\n", name);         // Output: Name: John Doe
printf("City: %s\n", city);         // Output: City: Kathmandu
printf("Message: %s\n", message);   // Output: Message: Hello, World!
```

**When to use:**
- Names, addresses
- Cities, countries
- Messages, sentences
- Any text with multiple characters

**Important:** Use double quotes `"Hello"` for strings

---

### 4. float - %f

**Use for:** Decimal numbers (6-7 digits precision)

```c
float price = 99.99;
float percentage = 85.5;
float temperature = 36.6;

printf("Price: %.2f\n", price);           // Output: Price: 99.99
printf("Percentage: %.2f%%\n", percentage); // Output: Percentage: 85.50%
printf("Temperature: %.1f\n", temperature); // Output: Temperature: 36.6
```

**Format control:**
- `%.2f` - 2 decimal places
- `%.1f` - 1 decimal place
- `%f` - default (6 decimal places)

---

### 5. double - %lf

**Use for:** Large decimal numbers (15-16 digits precision)

```c
double pi = 3.14159265359;
double distance = 384400.5;

printf("Pi: %.10lf\n", pi);         // Output: Pi: 3.1415926536
printf("Distance: %.2lf km\n", distance); // Output: Distance: 384400.50 km
```

---

## void - Special Type

`void` is NOT a data type for variables. It's used with functions.

### When to use void:

**1. Function returns nothing:**
```c
void greet() {
    printf("Hello!\n");
    // No return statement needed
}
```

**2. Function takes no parameters:**
```c
int getNumber(void) {
    return 42;
}
```

**Important:** You CANNOT create a variable of type `void`
```c
void x = 10;  // ❌ ERROR! This is WRONG
```

---

## Complete Format Specifier Table

| Format | Data Type | Description | Example |
|--------|-----------|-------------|---------|
| `%d` | int | Decimal integer | `printf("%d", 25);` |
| `%i` | int | Integer (same as %d) | `printf("%i", 25);` |
| `%c` | char | Single character | `printf("%c", 'A');` |
| `%s` | char[] | String | `printf("%s", "Hello");` |
| `%f` | float | Floating point | `printf("%.2f", 3.14);` |
| `%lf` | double | Double precision | `printf("%.5lf", 3.14159);` |
| `%u` | unsigned int | Unsigned integer | `printf("%u", 100);` |
| `%ld` | long int | Long integer | `printf("%ld", 1000000);` |
| `%lld` | long long | Very long integer | `printf("%lld", 999999999);` |
| `%p` | pointer | Memory address | `printf("%p", &var);` |
| `%%` | - | Print % symbol | `printf("100%%");` |

---

## Common Mistakes ❌

### 1. Wrong format specifier
```c
int age = 25;
printf("%s", age);  // ❌ WRONG! Use %d for int
printf("%d", age);  // ✅ CORRECT
```

### 2. Single vs Double quotes
```c
char grade = "A";   // ❌ WRONG! Use single quotes
char grade = 'A';   // ✅ CORRECT

char name[] = 'John';  // ❌ WRONG! Use double quotes
char name[] = "John";  // ✅ CORRECT
```

### 3. Using void as variable type
```c
void number = 10;   // ❌ WRONG! void is not for variables
int number = 10;    // ✅ CORRECT
```

---

## Quick Reference Guide

**Need to store:**
- Whole number? → Use `int` with `%d`
- Single letter? → Use `char` with `%c`
- Name/Text? → Use `char[]` with `%s`
- Decimal number? → Use `float` with `%f` or `double` with `%lf`
- Function returns nothing? → Use `void`

---

## नेपालीमा (In Nepali)

### Data Types र Format Specifiers

| Data Type | विवरण | Format Specifier | उदाहरण |
|-----------|--------|------------------|---------|
| `int` | पूर्ण संख्या | `%d` | `int umera = 25;` |
| `char` | एउटा अक्षर | `%c` | `char grade = 'A';` |
| `char[]` | शब्द/वाक्य | `%s` | `char naam[] = "राम";` |
| `float` | दशमलव संख्या | `%f` | `float mulya = 99.99;` |
| `double` | ठूलो दशमलव | `%lf` | `double pi = 3.14159;` |

### कहिले के use गर्ने?

1. **int (%d)**: उमेर, रोल नम्बर, गणना
2. **char (%c)**: एउटा अक्षर, ग्रेड (A, B, C)
3. **char[] (%s)**: नाम, ठेगाना, सन्देश
4. **float/double (%f/%lf)**: मूल्य, प्रतिशत, तापक्रम
5. **void**: Function ले केही return नगर्दा

### महत्वपूर्ण:
- Single character को लागि single quotes: `'A'`
- String को लागि double quotes: `"Hello"`
- void variable बनाउन मिल्दैन!

---

## Practice Exercise

Try to identify which data type and format specifier to use:

1. Store your age → `int age = 20;` → `%d`
2. Store your grade → `char grade = 'A';` → `%c`
3. Store your name → `char name[] = "John";` → `%s`
4. Store price → `float price = 99.99;` → `%f`
5. Store pi value → `double pi = 3.14159;` → `%lf`
