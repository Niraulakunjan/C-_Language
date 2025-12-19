#include <stdio.h>
#include <string.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    struct Student students[3] = {
        {101, "Alice", 85.5},
        {102, "Bob", 90.0},
        {103, "Charlie", 78.5}
    };
    int i;
    
    printf("Student Records:\n");
    printf("----------------------------------------\n");
    for (i = 0; i < 3; i++) {
        printf("Roll No: %d\n", students[i].rollNo);
        printf("Name: %s\n", students[i].name);
        printf("Marks: %.2f\n", students[i].marks);
        printf("----------------------------------------\n");
    }
    
    return 0;
}
