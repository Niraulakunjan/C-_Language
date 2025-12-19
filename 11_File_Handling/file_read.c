#include <stdio.h>

int main() {
    FILE *fptr;
    char line[100];
    
    // Read from file
    fptr = fopen("test.txt", "r");
    if (fptr == NULL) {
        printf("Error opening file!\n");
        return 1;
    }
    
    printf("File contents:\n");
    while (fgets(line, sizeof(line), fptr) != NULL) {
        printf("%s", line);
    }
    
    fclose(fptr);
    
    return 0;
}
