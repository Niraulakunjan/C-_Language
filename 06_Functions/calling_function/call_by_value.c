#include <stdio.h>

// Call by Value - Copy of variable is passed
void incrementByValue(int x) {
    x = x + 10;
    printf("Inside function (Call by Value): x = %d\n", x);
}

int main() {
    int num = 5;
    
    printf("Before function call: num = %d\n", num);
    incrementByValue(num);
    printf("After function call: num = %d\n", num);
    printf("\nOriginal value NOT changed!\n");
    
    return 0;
}
