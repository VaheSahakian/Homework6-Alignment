#include <stdio.h>

struct Normal {
    char a;
    int b;
    double c;
};

#pragma pack(1)
struct Packed1 {
    char a;
    int b;
    double c;
};
#pragma pack()

#pragma pack(2)
struct Packed2 {
    char a;
    int b;
    double c;
};
#pragma pack()

#pragma pack(4)
struct Packed4 {
    char a;
    int b;
    double c;
};
#pragma pack()

int main() {
    struct Normal n;
    struct Packed1 p1;
    struct Packed2 p2;
    struct Packed4 p4;

    printf("Normal: %zu | a:%p b:%p c:%p\n", 
           sizeof(n), (void*)&n.a, (void*)&n.b, (void*)&n.c);

    printf("Packed1: %zu | a:%p b:%p c:%p\n", 
           sizeof(p1), (void*)&p1.a, (void*)&p1.b, (void*)&p1.c);

    printf("Packed2: %zu | a:%p b:%p c:%p\n", 
           sizeof(p2), (void*)&p2.a, (void*)&p2.b, (void*)&p2.c);

    printf("Packed4: %zu | a:%p b:%p c:%p\n", 
           sizeof(p4), (void*)&p4.a, (void*)&p4.b, (void*)&p4.c);

    return 0;
}
