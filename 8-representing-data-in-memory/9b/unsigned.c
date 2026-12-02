#include <stdio.h>

int main(void) {

    //The variable can have only positive values
    unsigned int a = 15;

    char a1 = 250;
    printf("%d\n", a1);

    unsigned char a2 = 255;
    printf("%u\n", a2);

    unsigned short b2 = 25;
    printf("%hu\n", a2);

    unsigned int c2 = 525;
    printf("%u\n", c2);

    unsigned long d2 = 123123;
    printf("%lu\n", d2);

    unsigned long long e2 = 1231231231L;
    printf("%llu\n", e2);

    //We can add sign infront of a variable to stress the fact that
    //we want the variable to have a sign
    signed int a3 = 155;

    return 0;
}