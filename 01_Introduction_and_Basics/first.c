#include <stdio.h>

int main() {
    // int - for whole numbers
    int age = 25;
    int marks = 95;
    
    // char - for single character
    char grade = 'A';
    char initial = 'J';
    
    // char array - for strings
    char name[50] = "John Doe";
    char city[50] = "Kathmandu";
    
    // float - for decimal numbers
    float salary = 50000.50;
    float percentage = 85.75;
    
    // double - for larger decimal numbers
    double pi = 3.14159265359;
    
    printf("=== Format Specifiers Demo ===\n\n");
    
    // %d for int
    printf("Age (int): %d years\n", age);
    printf("Marks (int): %d\n", marks);
    
    // %c for char
    printf("\nGrade (char): %c\n", grade);
    printf("Initial (char): %c\n", initial);
    
    // %s for string (char array)
    printf("\nName (string): %s\n", name);
    printf("City (string): %s\n", city);
    
    // %f for float
    printf("\nSalary (float): %.2f\n", salary);
    printf("Percentage (float): %.2f%%\n", percentage);
    
    // %lf for double
    printf("\nPi (double): %.10lf\n", pi);
    
    // Multiple values in one printf
    printf("\n=== Combined Output ===\n");
    printf("Name: %s, Age: %d, Grade: %c\n", name, age, grade);
    
    return 0;
}
