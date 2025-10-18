#include <stdio.h>

struct Original {
    char a;
    int b;
    double c;
};

struct Reordered {
    double c;
    int b;
    char a;
};

int main() {
    struct Original orig;
    struct Reordered reord;

    printf("Size of Original struct: %zu bytes\n", sizeof(struct Original));
    printf("Address of orig.a: %p\n", (void*)&orig.a);
    printf("Address of orig.b: %p\n", (void*)&orig.b);
    printf("Address of orig.c: %p\n", (void*)&orig.c);

    printf("\n");

    printf("Size of Reordered struct: %zu bytes\n", sizeof(struct Reordered));
    printf("Address of reord.c: %p\n", (void*)&reord.c);
    printf("Address of reord.b: %p\n", (void*)&reord.b);
    printf("Address of reord.a: %p\n", (void*)&reord.a);

    return 0;
}
