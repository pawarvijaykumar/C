//----pointer--->its store address of anothe variable

#include <stdio.h>

int main() {
    int a = 10;       // normal integer variable
    int *p;           // pointer variable
    p = &a;           // store address of 'a' in 'p'

    printf("Value of a: %d\n", a);
    printf("Address of a: %p\n", &a);
    printf("Value of p (address stored in p): %p\n", p);
    printf("Value pointed by p: %d\n", *p);

    return 0;
}