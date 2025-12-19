#include <stdio.h>

int main() {
    int i;
    
    printf("Continue statement - Skip 5:\n");
    for (i = 1; i <= 10; i++) {
        if (i == 5) {
            continue; // Skip when i is 5
        }
        printf("%d ", i);
    }
    printf("\n");
    
    return 0;
}
