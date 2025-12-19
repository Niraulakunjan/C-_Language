#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int len, i;
    
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    
    len = strlen(str);
    
    printf("Original: %s\n", str);
    printf("Reversed: ");
    for (i = len - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");
    
    return 0;
}
