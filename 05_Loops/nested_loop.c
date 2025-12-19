#include <stdio.h>

int main() {
    int i, j;
    
    printf("Nested Loop - Multiplication Table:\n");
    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= 5; j++) {
            printf("%d x %d = %2d\t", i, j, i*j);
        }
        printf("\n");
    }
    
    return 0;
}
