#include <stdio.h>

int main(void) {

    //Can have only positive values
    //All the bits are used for numbers
    //Max = 2^bits - 1, Min = 0
    unsigned char a = 6;

    unsigned char b = 250;
    printf("C:%u\n", b);

    //signed - the varaible can be positive and negative
    signed char x = 5;

    short a1 = 5;
    printf("unsigned short: %hu\n", a1);

    int b1 = 5;
    printf("unsigned int: %u\n", b1);

    long c1 = 5;
    printf("unsigned long: %lu\n", c1);

    long long d1 = 5;
    printf("unsigned long long: %llu\n", d1);

    return 0;
}