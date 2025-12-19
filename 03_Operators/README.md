# Chapter 3: Operators

## Topics Covered
- Arithmetic Operators
- Relational Operators
- Logical Operators
- Bitwise Operators
- Assignment Operators
- Increment/Decrement Operators
- Conditional (Ternary) Operator
- Special Operators

## Operator Types

### 1. Arithmetic Operators
| Operator | Description | Example |
|----------|-------------|---------|
| `+` | Addition | `a + b` |
| `-` | Subtraction | `a - b` |
| `*` | Multiplication | `a * b` |
| `/` | Division | `a / b` |
| `%` | Modulus (Remainder) | `a % b` |

### 2. Relational Operators
| Operator | Description | Example |
|----------|-------------|---------|
| `==` | Equal to | `a == b` |
| `!=` | Not equal to | `a != b` |
| `>` | Greater than | `a > b` |
| `<` | Less than | `a < b` |
| `>=` | Greater than or equal | `a >= b` |
| `<=` | Less than or equal | `a <= b` |

### 3. Logical Operators
| Operator | Description | Example |
|----------|-------------|---------|
| `&&` | Logical AND | `a && b` |
| `||` | Logical OR | `a || b` |
| `!` | Logical NOT | `!a` |

### 4. Assignment Operators
```c
=   // Simple assignment
+=  // Add and assign
-=  // Subtract and assign
*=  // Multiply and assign
/=  // Divide and assign
%=  // Modulus and assign
```

### 5. Increment/Decrement
```c
++a  // Pre-increment
a++  // Post-increment
--a  // Pre-decrement
a--  // Post-decrement
```

### 6. Conditional (Ternary) Operator
```c
condition ? value_if_true : value_if_false;
// Example: max = (a > b) ? a : b;
```

## Operator Precedence
1. `()` - Parentheses (Highest)
2. `++`, `--`, `!`
3. `*`, `/`, `%`
4. `+`, `-`
5. `<`, `<=`, `>`, `>=`
6. `==`, `!=`
7. `&&`
8. `||`
9. `=`, `+=`, `-=`, etc. (Lowest)

---

## नेपालीमा (In Nepali)

### Operators को प्रकार

1. **Arithmetic Operators**: गणितीय calculation को लागि
   - `+` जोड, `-` घटाउ, `*` गुणन, `/` भाग, `%` बाँकी

2. **Relational Operators**: तुलना गर्न
   - `==` बराबर, `!=` बराबर छैन, `>` ठूलो, `<` सानो

3. **Logical Operators**: शर्तहरू जोड्न
   - `&&` AND (र), `||` OR (वा), `!` NOT (होइन)

4. **Assignment Operators**: मान assign गर्न
   - `=` assign गर्ने, `+=` जोडेर assign गर्ने

5. **Increment/Decrement**: मान बढाउन/घटाउन
   - `++` एक बढाउने, `--` एक घटाउने
