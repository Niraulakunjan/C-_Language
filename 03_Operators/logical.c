#include <stdio.h>

int main() {
    int a = 1, b = 0; // 1 = true, 0 = false
    
    printf("a = %d (true), b = %d (false)\n\n", a, b);
    
    // Logical operators
    printf("a && b (AND): %d\n", a && b);
    printf("a || b (OR): %d\n", a || b);
    printf("!a (NOT): %d\n", !a);
    printf("!b (NOT): %d\n", !b);
    
    // Practical example
    int age = 25;
    int hasLicense = 1;
    
    printf("\nAge: %d, Has License: %d\n", age, hasLicense);
    printf("Can drive? %d\n", (age >= 18) && hasLicense);
    
    return 0;
}
