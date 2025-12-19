# Chapter 8: Strings

## Topics Covered
- Introduction to Strings
- String Declaration and Initialization
- String Input/Output
- String Library Functions
- String Manipulation
- Character Arrays vs Strings

## What is a String?
A string is an array of characters terminated by a null character `'\0'`.

## String Declaration

### Method 1: Character Array
```c
char name[20];
```

### Method 2: Initialization with String Literal
```c
char name[] = "John";  // Size automatically 5 (4 + 1 for '\0')
```

### Method 3: Character by Character
```c
char name[5] = {'J', 'o', 'h', 'n', '\0'};
```

## String Input/Output

### Input
```c
// Method 1: scanf (stops at whitespace)
char name[50];
scanf("%s", name);

// Method 2: gets (deprecated, unsafe)
gets(name);

// Method 3: fgets (safe, recommended)
fgets(name, sizeof(name), stdin);

// Method 4: scanf with width specifier
scanf("%49s", name);  // Reads max 49 characters
```

### Output
```c
// Method 1: printf
printf("%s", name);

// Method 2: puts (adds newline)
puts(name);
```

## String Library Functions
Include `<string.h>` header

### 1. strlen() - String Length
```c
char str[] = "Hello";
int len = strlen(str);  // len = 5
```

### 2. strcpy() - String Copy
```c
char src[] = "Hello";
char dest[20];
strcpy(dest, src);  // dest = "Hello"
```

### 3. strcat() - String Concatenation
```c
char str1[20] = "Hello";
char str2[] = " World";
strcat(str1, str2);  // str1 = "Hello World"
```

### 4. strcmp() - String Comparison
```c
char str1[] = "Hello";
char str2[] = "Hello";
int result = strcmp(str1, str2);
// result = 0 (strings are equal)
// result < 0 (str1 < str2)
// result > 0 (str1 > str2)
```

### 5. strchr() - Find Character
```c
char str[] = "Hello";
char *ptr = strchr(str, 'l');  // Points to first 'l'
```

### 6. strstr() - Find Substring
```c
char str[] = "Hello World";
char *ptr = strstr(str, "World");  // Points to "World"
```

### 7. strlwr() / strupr() - Case Conversion
```c
char str[] = "Hello";
strlwr(str);  // str = "hello"
strupr(str);  // str = "HELLO"
```

## Common String Operations

### 1. String Length (Manual)
```c
int length(char str[]) {
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }
    return len;
}
```

### 2. String Copy (Manual)
```c
void copy(char dest[], char src[]) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}
```

### 3. String Reverse
```c
void reverse(char str[]) {
    int len = strlen(str);
    for (int i = 0; i < len/2; i++) {
        char temp = str[i];
        str[i] = str[len-1-i];
        str[len-1-i] = temp;
    }
}
```

### 4. Palindrome Check
```c
int isPalindrome(char str[]) {
    int len = strlen(str);
    for (int i = 0; i < len/2; i++) {
        if (str[i] != str[len-1-i]) {
            return 0;  // Not palindrome
        }
    }
    return 1;  // Palindrome
}
```

### 5. Count Vowels
```c
int countVowels(char str[]) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' || 
            ch == 'o' || ch == 'u') {
            count++;
        }
    }
    return count;
}
```

## Array of Strings
```c
char names[3][20] = {
    "Alice",
    "Bob",
    "Charlie"
};

// Accessing
printf("%s", names[0]);  // Output: Alice
```

## Important Points
1. Strings must end with `'\0'`
2. String size should be length + 1 (for null character)
3. Use `fgets()` instead of `gets()` for safety
4. `scanf("%s")` stops at whitespace
5. String functions are in `<string.h>`

---

## नेपालीमा (In Nepali)

### String के हो?
Characters को array जो null character `'\0'` ले समाप्त हुन्छ।

### String Declaration
```c
char नाम[20];
char नाम[] = "राम";
```

### String Input/Output
```c
// Input
scanf("%s", नाम);
fgets(नाम, sizeof(नाम), stdin);

// Output
printf("%s", नाम);
puts(नाम);
```

### String Functions (`<string.h>`)

1. **strlen()**: String को लम्बाइ
   ```c
   int len = strlen("नमस्कार");
   ```

2. **strcpy()**: String copy गर्ने
   ```c
   strcpy(dest, src);
   ```

3. **strcat()**: String जोड्ने
   ```c
   strcat(str1, str2);
   ```

4. **strcmp()**: String तुलना गर्ने
   ```c
   if (strcmp(str1, str2) == 0) {
       // बराबर छ
   }
   ```

### महत्वपूर्ण बुँदाहरू
1. String को अन्त्यमा `'\0'` हुनुपर्छ
2. String को size = length + 1
3. `gets()` use नगर्नुहोस्, `fgets()` use गर्नुहोस्
4. `scanf("%s")` whitespace मा रोकिन्छ
5. String functions को लागि `<string.h>` include गर्नुहोस्

### सामान्य Operations
- **Length**: String को लम्बाइ निकाल्ने
- **Copy**: String copy गर्ने
- **Concatenate**: दुई string जोड्ने
- **Compare**: दुई string तुलना गर्ने
- **Reverse**: String उल्टो गर्ने
- **Palindrome**: Palindrome check गर्ने
