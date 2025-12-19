#include <stdio.h>

int main() {
    int arr[5] = {45, 12, 78, 23, 56};
    int max = arr[0];
    int i;
    
    for (i = 1; i < 5; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    
    printf("Maximum element: %d\n", max);
    
    return 0;
}
