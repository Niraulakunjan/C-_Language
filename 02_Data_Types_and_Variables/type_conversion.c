#include <stdio.h>

int main() {
    // Implicit type conversion
    int num1 = 10;
    float num2 = 5.5;
    float result1 = num1 + num2; // int converted to float
    
    printf("Implicit Conversion:\n");
    printf("%d + %.1f = %.1f\n\n", num1, num2, result1);
    
    // Explicit type conversion (Type Casting)
    float pi = 3.14159;
    int pi_int = (int)pi; // Explicit cast to int
    
    printf("Explicit Conversion:\n");
    printf("Float value: %.5f\n", pi);
    printf("Int value: %d\n\n", pi_int);
    
    // Division example
    int a = 7, b = 2;
    printf("Integer division: %d / %d = %d\n", a, b, a/b);
    printf("Float division: %d / %d = %.2f\n", a, b, (float)a/b);
    
    return 0;
}
