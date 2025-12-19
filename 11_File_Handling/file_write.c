#include <stdio.h>

int main() {
    FILE *fptr;
    
    // Write to file
    fptr = fopen("test.txt", "w");
    if (fptr == NULL) {
        printf("Error opening file!\n");
        return 1;
    }
    
    fprintf(fptr, "Hello, File Handling!\n");
    fprintf(fptr, "This is line 2.\n");
    fprintf(fptr, "This is line 3.\n");
    
    fclose(fptr);
    printf("Data written to file successfully!\n");
    
    return 0;
}
