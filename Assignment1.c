#include <stdio.h>

int main() {
    int i;
    char c;
    double d;
    short s;

    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of char: %zu bytes\n", sizeof(char));
    printf("Size of double: %zu bytes\n", sizeof(double));
    printf("Size of short: %zu bytes\n", sizeof(short));

    printf("\nAddress of i: %p\n", (void*)&i);
    printf("Address of c: %p\n", (void*)&c);
    printf("Address of d: %p\n", (void*)&d);
    printf("Address of s: %p\n", (void*)&s);

    return 0;
}
