#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int sum = 0;
    int i;
    
    for (i = 0; i < 5; i++) {
        sum += arr[i];
    }
    
    printf("Sum of array elements: %d\n", sum);
    printf("Average: %.2f\n", sum / 5.0);
    
    return 0;
}
