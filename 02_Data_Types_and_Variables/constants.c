#include <stdio.h>

#define PI 3.14159
#define MAX_SIZE 100

int main() {
    // Using const keyword
    const int MIN_AGE = 18;
    
    // Using #define
    printf("PI value: %.5f\n", PI);
    printf("Max Size: %d\n", MAX_SIZE);
    printf("Minimum Age: %d\n", MIN_AGE);
    
    // Calculate circle area
    float radius = 5.0;
    float area = PI * radius * radius;
    printf("\nCircle with radius %.2f\n", radius);
    printf("Area: %.2f\n", area);
    
    return 0;
}
