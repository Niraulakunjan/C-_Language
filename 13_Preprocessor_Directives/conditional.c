#include <stdio.h>

#define DEBUG 1

int main() {
    int x = 10, y = 20;
    
    #if DEBUG
        printf("Debug Mode: ON\n");
        printf("x = %d, y = %d\n", x, y);
    #else
        printf("Debug Mode: OFF\n");
    #endif
    
    printf("Sum: %d\n", x + y);
    
    return 0;
}
