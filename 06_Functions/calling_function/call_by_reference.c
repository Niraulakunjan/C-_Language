#include <stdio.h>

// Call by Reference - Address of variable is passed
void incrementByReference(int *x) {
    *x = *x + 10;
    printf("Inside function (Call by Reference): *x = %d\n", *x);
}

int main() {
    int num = 5;
    
    printf("Before function call: num = %d\n", num);
    incrementByReference(&num);  // Pass address using &
    printf("After function call: num = %d\n", num);
    printf("\nOriginal value CHANGED!\n");
    
    return 0;
}
