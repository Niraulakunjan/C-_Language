#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

int main() {
    int (*operation)(int, int);
    int a = 10, b = 5;
    
    operation = add;
    printf("Add: %d\n", operation(a, b));
    
    operation = subtract;
    printf("Subtract: %d\n", operation(a, b));
    
    operation = multiply;
    printf("Multiply: %d\n", operation(a, b));
    
    return 0;
}
