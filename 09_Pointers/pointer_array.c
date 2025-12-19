#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr = arr;
    int i;
    
    printf("Using array indexing:\n");
    for (i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    
    printf("\n\nUsing pointer arithmetic:\n");
    for (i = 0; i < 5; i++) {
        printf("%d ", *(ptr + i));
    }
    printf("\n");
    
    return 0;
}
