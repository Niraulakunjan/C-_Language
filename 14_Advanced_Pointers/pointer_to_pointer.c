#include <stdio.h>

int main() {
    int num = 42;
    int *ptr = &num;
    int **pptr = &ptr;
    
    printf("Value of num: %d\n", num);
    printf("Value using ptr: %d\n", *ptr);
    printf("Value using pptr: %d\n", **pptr);
    
    printf("\nAddresses:\n");
    printf("Address of num: %p\n", &num);
    printf("Value of ptr: %p\n", ptr);
    printf("Address of ptr: %p\n", &ptr);
    printf("Value of pptr: %p\n", pptr);
    
    return 0;
}
