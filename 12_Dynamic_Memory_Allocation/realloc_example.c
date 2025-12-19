#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr;
    int i;
    
    // Initial allocation for 5 elements
    arr = (int*)malloc(5 * sizeof(int));
    
    for (i = 0; i < 5; i++) {
        arr[i] = i + 1;
    }
    
    printf("Original array (5 elements): ");
    for (i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    // Resize to 10 elements
    arr = (int*)realloc(arr, 10 * sizeof(int));
    
    for (i = 5; i < 10; i++) {
        arr[i] = i + 1;
    }
    
    printf("Resized array (10 elements): ");
    for (i = 0; i < 10; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    free(arr);
    
    return 0;
}
