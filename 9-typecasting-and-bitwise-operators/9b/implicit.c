#include <stdio.h>
#include <limits.h>

int main(void) {

    //Integer types
    // char <= short <= int <= long <= long long
    char x = 5;
    //Implicit typecasting - неявно преобразуване на данни
    int y = x;

    int a = INT_MAX;
    printf("Int max: %d\n", a);

    //Smaller signed integer type to larger signed integer type: safe operation
    long long b = a;
    printf("Int max in long long: %lld\n", b);

    //Here we have overflow: so larger integer type to smaller integer is unsafe operation
    short c = a;
    printf("Int max in short: %hd\n", c);

    unsigned char a1 = 250;
    //Unsigned integer to signed integer: unsafe
    signed char b1 = a1;
    printf("unsigned char in signed char: %d\n", b1);

    signed char c1 = 125;
    //positive signed integer to unsigned integer: safe
    unsigned char d1 = c1;
    printf("positive signed char in unsigned char: %u\n", d1);

    signed char c2 = -6;
    //negative signed integer to unsigned integer: unsafe
    unsigned char d2 = c2;
    printf("negative signed char in unsigned char: %u\n", d2);

    int a3 = 5;
    //small integer type to large floating point type: usually safe
    double b3 = a3;
    printf("integer to double: %lf\n", b3);

    float a4 = 5.5;
    //floating type to integer type: unsafe operation
    long long b4 = a4;
    printf("float to long long: %lld\n", b4);

    int a5 = 5;
    int b5 = 2;
    float c5 = a5 / b5;
    printf("C5: %f\n", c5);

    int a6 = 5;
    float b6 = 2;
    float c6 = a6 / b6;
    printf("C6: %f\n", c6);

    return 0;
}