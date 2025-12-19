#include <stdio.h>

int main() {
    int age;
    int hasLicense;
    
    printf("Enter your age: ");
    scanf("%d", &age);
    
    if (age >= 18) {
        printf("Do you have a license? (1 for Yes, 0 for No): ");
        scanf("%d", &hasLicense);
        
        if (hasLicense == 1) {
            printf("You can drive!\n");
        } else {
            printf("You need a license to drive.\n");
        }
    } else {
        printf("You are too young to drive.\n");
    }
    
    return 0;
}
