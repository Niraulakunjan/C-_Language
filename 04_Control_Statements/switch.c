#include <stdio.h>

int main() {
    int choice;
    
    printf("Menu:\n");
    printf("1. Tea\n");
    printf("2. Coffee\n");
    printf("3. Juice\n");
    printf("4. Water\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);
    
    switch(choice) {
        case 1:
            printf("You ordered Tea\n");
            break;
        case 2:
            printf("You ordered Coffee\n");
            break;
        case 3:
            printf("You ordered Juice\n");
            break;
        case 4:
            printf("You ordered Water\n");
            break;
        default:
            printf("Invalid choice!\n");
    }
    
    return 0;
}
