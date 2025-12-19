#include <stdio.h>

int main() {
    int i;
    
    printf("Break statement - Stop at 5:\n");
    for (i = 1; i <= 10; i++) {
        if (i == 5) {
            break; // Exit loop when i is 5
        }
        printf("%d ", i);
    }
    printf("\n");
    
    return 0;
}
