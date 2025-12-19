#include <stdio.h>

int main() {
    int num = 42;
    int *ptr = &num;
    
    printf("Value of num: %d\n", num);
    printf("Address of num: %p\n", &num);
    printf("Value of ptr (address): %p\n", ptr);
    printf("Value at ptr (*ptr): %d\n", *ptr);
    
    // Modify value using pointer
    *ptr = 100;
    printf("\nAfter modification:\n");
    printf("Value of num: %d\n", num);
    
    return 0;
}
