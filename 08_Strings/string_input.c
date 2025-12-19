#include <stdio.h>
#include <string.h>

int main() {
    char name[50];
    
    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    
    // Remove newline character
    name[strcspn(name, "\n")] = '\0';
    
    printf("Hello, %s!\n", name);
    printf("Length of your name: %lu\n", strlen(name));
    
    return 0;
}
