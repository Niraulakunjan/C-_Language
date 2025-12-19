#include <stdio.h>

int main() {
    int a = 5, b = 5;
    
    printf("Initial: a = %d, b = %d\n\n", a, b);
    
    // Post-increment
    printf("Post-increment (a++): %d\n", a++);
    printf("After post-increment: %d\n\n", a);
    
    // Pre-increment
    printf("Pre-increment (++b): %d\n", ++b);
    printf("After pre-increment: %d\n\n", b);
    
    // Reset values
    a = 5; b = 5;
    
    // Post-decrement
    printf("Post-decrement (a--): %d\n", a--);
    printf("After post-decrement: %d\n\n", a);
    
    // Pre-decrement
    printf("Pre-decrement (--b): %d\n", --b);
    printf("After pre-decrement: %d\n", b);
    
    return 0;
}
