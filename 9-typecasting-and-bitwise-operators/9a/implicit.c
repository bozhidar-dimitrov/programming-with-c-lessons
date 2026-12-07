#include <stdio.h>
#include <limits.h>

int main(void) {

    //Integer types 
    //char <= short <= int <= long <= long long
    char x = 10;
    //Implicit typecasting
    int y = x;
    printf("Y:%d\n", y);

    //Implicit typecasting examples
    int a1 = INT_MAX;
    printf("Int max: %d\n", a1);

    //From smaller to larger type - usually is safe
    long long b2 = a1;
    printf("Long long typecasted: %lld\n", b2);

    //From larger to smaller type - is unsafe operation:
    short c2 = a1;
    printf("short typecasted: %hd\n", c2);

    unsigned char d2 = 255;
    //Large unsigned to signed is unsafe operations
    signed char e2 = d2;
    printf("unsigned to signed: %hd\n", e2);

    signed char f2 = -5;
    //negative signed to unsigned - unsafe
    unsigned char g2 = f2;
    printf("negative signed to unsigned: %hu\n", g2);

    signed char h2 = 5;
    //Postivie signed to unsigned - safe
    unsigned char j2 = h2;
    printf("postive signed to unsigned: %hu\n", j2);

    signed int a3 = 5;
    //small integer type to big floating type: usually safe
    double b3 = a3;
    printf("small integer type to big floating type: %lf\n", b3);

    float a4 = 5.6;
    //floating type to integer type: unsafe - we loose the floating part
    long long b4 = a4;
    printf("floating type to integer type: %lld\n", b4);


    int a5 = 5;
    int b5 = 2;
    float c5 = a5 / b5;
    printf("C5: %f\n", c5);

    int a6 = 5;
    float b6 = 2.0;
    float c6 = a6 / b6;
    printf("C6: %f\n", c6);

    return 0;
}