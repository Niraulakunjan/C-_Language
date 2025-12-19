# Chapter 11: File Handling

## Topics Covered
- Introduction to File Handling
- File Operations
- File Opening Modes
- Reading from Files
- Writing to Files
- File Positioning Functions
- Error Handling in Files
- Binary Files

## What is File Handling?
File handling allows us to store data permanently on disk and retrieve it later.

## File Pointer
```c
FILE *fptr;
```

## File Operations

### 1. Opening a File
```c
FILE *fptr;
fptr = fopen("filename.txt", "mode");

if (fptr == NULL) {
    printf("Error opening file!");
    exit(1);
}
```

### 2. Closing a File
```c
fclose(fptr);
```

## File Opening Modes

| Mode | Description | File Exists | File Doesn't Exist |
|------|-------------|-------------|-------------------|
| `r` | Read only | Opens file | Error |
| `w` | Write only | Overwrites | Creates new |
| `a` | Append | Appends to end | Creates new |
| `r+` | Read and Write | Opens file | Error |
| `w+` | Read and Write | Overwrites | Creates new |
| `a+` | Read and Append | Appends | Creates new |
| `rb` | Read binary | Opens file | Error |
| `wb` | Write binary | Overwrites | Creates new |
| `ab` | Append binary | Appends | Creates new |

## Writing to File

### Method 1: fputc() - Write Character
```c
FILE *fptr = fopen("file.txt", "w");
fputc('A', fptr);
fclose(fptr);
```

### Method 2: fputs() - Write String
```c
FILE *fptr = fopen("file.txt", "w");
fputs("Hello, World!", fptr);
fclose(fptr);
```

### Method 3: fprintf() - Formatted Write
```c
FILE *fptr = fopen("file.txt", "w");
int num = 42;
fprintf(fptr, "Number: %d\n", num);
fclose(fptr);
```

### Method 4: fwrite() - Write Block
```c
int arr[5] = {1, 2, 3, 4, 5};
FILE *fptr = fopen("file.bin", "wb");
fwrite(arr, sizeof(int), 5, fptr);
fclose(fptr);
```

## Reading from File

### Method 1: fgetc() - Read Character
```c
FILE *fptr = fopen("file.txt", "r");
char ch;
while ((ch = fgetc(fptr)) != EOF) {
    printf("%c", ch);
}
fclose(fptr);
```

### Method 2: fgets() - Read String
```c
FILE *fptr = fopen("file.txt", "r");
char str[100];
while (fgets(str, 100, fptr) != NULL) {
    printf("%s", str);
}
fclose(fptr);
```

### Method 3: fscanf() - Formatted Read
```c
FILE *fptr = fopen("file.txt", "r");
int num;
fscanf(fptr, "%d", &num);
printf("Number: %d\n", num);
fclose(fptr);
```

### Method 4: fread() - Read Block
```c
int arr[5];
FILE *fptr = fopen("file.bin", "rb");
fread(arr, sizeof(int), 5, fptr);
fclose(fptr);
```

## File Positioning Functions

### 1. ftell() - Current Position
```c
long pos = ftell(fptr);
printf("Current position: %ld\n", pos);
```

### 2. fseek() - Move Position
```c
fseek(fptr, 0, SEEK_SET);  // Beginning of file
fseek(fptr, 0, SEEK_END);  // End of file
fseek(fptr, 10, SEEK_CUR); // 10 bytes from current position
```

### 3. rewind() - Reset to Beginning
```c
rewind(fptr);  // Same as fseek(fptr, 0, SEEK_SET)
```

## Complete Examples

### Example 1: Write to File
```c
#include <stdio.h>

int main() {
    FILE *fptr;
    fptr = fopen("data.txt", "w");
    
    if (fptr == NULL) {
        printf("Error opening file!");
        return 1;
    }
    
    fprintf(fptr, "Name: John\n");
    fprintf(fptr, "Age: 25\n");
    fprintf(fptr, "Marks: 85.5\n");
    
    fclose(fptr);
    printf("Data written successfully!\n");
    return 0;
}
```

### Example 2: Read from File
```c
#include <stdio.h>

int main() {
    FILE *fptr;
    char line[100];
    
    fptr = fopen("data.txt", "r");
    
    if (fptr == NULL) {
        printf("Error opening file!");
        return 1;
    }
    
    while (fgets(line, 100, fptr) != NULL) {
        printf("%s", line);
    }
    
    fclose(fptr);
    return 0;
}
```

### Example 3: Copy File
```c
#include <stdio.h>

int main() {
    FILE *source, *dest;
    char ch;
    
    source = fopen("source.txt", "r");
    dest = fopen("dest.txt", "w");
    
    if (source == NULL || dest == NULL) {
        printf("Error opening file!");
        return 1;
    }
    
    while ((ch = fgetc(source)) != EOF) {
        fputc(ch, dest);
    }
    
    fclose(source);
    fclose(dest);
    printf("File copied successfully!\n");
    return 0;
}
```

### Example 4: Count Lines in File
```c
#include <stdio.h>

int main() {
    FILE *fptr;
    char ch;
    int lines = 0;
    
    fptr = fopen("file.txt", "r");
    
    if (fptr == NULL) {
        printf("Error opening file!");
        return 1;
    }
    
    while ((ch = fgetc(fptr)) != EOF) {
        if (ch == '\n') {
            lines++;
        }
    }
    
    fclose(fptr);
    printf("Number of lines: %d\n", lines);
    return 0;
}
```

## Error Handling
```c
FILE *fptr = fopen("file.txt", "r");

if (fptr == NULL) {
    perror("Error");  // Prints error message
    return 1;
}

// Check for errors during operations
if (ferror(fptr)) {
    printf("Error reading file!\n");
}

// Check for end of file
if (feof(fptr)) {
    printf("End of file reached!\n");
}
```

## Important Points
1. Always check if file opened successfully
2. Always close files after use
3. Use binary mode for non-text files
4. `EOF` indicates end of file
5. `NULL` indicates error in file operations
6. Use `perror()` for detailed error messages

---

## नेपालीमा (In Nepali)

### File Handling के हो?
Data लाई permanently disk मा store गर्न र पछि retrieve गर्न file handling use गरिन्छ।

### File Operations

1. **File खोल्ने**
   ```c
   FILE *fptr = fopen("file.txt", "r");
   ```

2. **File बन्द गर्ने**
   ```c
   fclose(fptr);
   ```

### File Opening Modes

- **r**: Read only (पढ्न मात्र)
- **w**: Write only (लेख्न मात्र, पुरानो मेटिन्छ)
- **a**: Append (अन्त्यमा थप्ने)
- **r+**: Read र Write दुवै
- **w+**: Read र Write (पुरानो मेटिन्छ)
- **a+**: Read र Append दुवै

### File मा लेख्ने

```c
FILE *fptr = fopen("file.txt", "w");
fprintf(fptr, "नमस्कार!\n");
fclose(fptr);
```

### File बाट पढ्ने

```c
FILE *fptr = fopen("file.txt", "r");
char line[100];
while (fgets(line, 100, fptr) != NULL) {
    printf("%s", line);
}
fclose(fptr);
```

### महत्वपूर्ण Functions

1. **fputc()**: एक character लेख्ने
2. **fputs()**: String लेख्ने
3. **fprintf()**: Formatted data लेख्ने
4. **fgetc()**: एक character पढ्ने
5. **fgets()**: String पढ्ने
6. **fscanf()**: Formatted data पढ्ने

### File Position Functions

1. **ftell()**: Current position पत्ता लगाउने
2. **fseek()**: Position सार्ने
3. **rewind()**: सुरुमा फर्कने

### महत्वपूर्ण बुँदाहरू
1. File खोल्दा सधैं NULL check गर्नुहोस्
2. File use गरिसकेपछि बन्द गर्नुहोस्
3. Binary files को लागि binary mode use गर्नुहोस्
4. EOF ले file को अन्त्य indicate गर्छ
5. Error handling राम्रोसँग गर्नुहोस्
