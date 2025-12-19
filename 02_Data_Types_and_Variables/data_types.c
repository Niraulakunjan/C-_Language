#include <stdio.h>

int main() {
    // Different data types
    int age = 25;  //integer and int indicate all the plain numbers
    float salary = 50000.50; //float and indicate decimal numbers
    char grade = 'A'; //character  and indicate single character
    double pi = 3.14159265359; //double and indicate decimal numbers
    
    // Display values
    printf("Age: %d\n", age);
    printf("Salary: %.2f\n", salary);
    printf("Grade: %c\n", grade);
    printf("Pi: %.10lf\n", pi);
    
    // Display sizes
    printf("\nSize of int: %lu bytes\n", sizeof(int));
    printf("Size of float: %lu bytes\n", sizeof(float));
    printf("Size of char: %lu bytes\n", sizeof(char));
    printf("Size of double: %lu bytes\n", sizeof(double));
    
    return 0;
}
