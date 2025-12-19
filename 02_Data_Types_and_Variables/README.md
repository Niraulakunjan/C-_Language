# Chapter 2: Data Types and Variables

## Topics Covered
- Variables and Constants
- Data Types in C
- Type Modifiers
- Variable Declaration and Initialization
- Type Conversion and Casting
- sizeof Operator

## Data Types

### Primary Data Types
| Data Type | Size | Range | Format Specifier |
|-----------|------|-------|------------------|
| `char` | 1 byte | -128 to 127 | `%c` |
| `int` | 4 bytes | -2,147,483,648 to 2,147,483,647 | `%d` |
| `float` | 4 bytes | 3.4E-38 to 3.4E+38 | `%f` |
| `double` | 8 bytes | 1.7E-308 to 1.7E+308 | `%lf` |

### Type Modifiers
- `signed` / `unsigned`
- `short` / `long`

### Examples
```c
int age = 25;
float salary = 50000.50;
char grade = 'A';
double pi = 3.14159265359;
```

## Variable Declaration Rules
1. Must start with letter or underscore
2. Can contain letters, digits, and underscores
3. Case-sensitive (`age` and `Age` are different)
4. Cannot use C keywords

## Constants
```c
const int MAX = 100;
#define PI 3.14159
```

## Type Conversion
- **Implicit**: Automatic conversion
- **Explicit**: Manual casting `(type)value`

---

## नेपालीमा (In Nepali)

### Data Types
1. **int**: पूर्ण संख्या (whole numbers) store गर्न
2. **float**: दशमलव संख्या (decimal numbers) store गर्न
3. **char**: एउटा character store गर्न
4. **double**: ठूलो decimal numbers store गर्न

### Variable Declaration
```c
int umera = 25;        // उमेर
float तलब = 50000.50;  // तलब
char grade = 'A';      // ग्रेड
```

### महत्वपूर्ण बुँदाहरू
- Variable को नाम letter वा underscore बाट सुरु हुनुपर्छ
- Case-sensitive हुन्छ (ठूलो र सानो अक्षर फरक हुन्छ)
- C keywords use गर्न मिल्दैन
