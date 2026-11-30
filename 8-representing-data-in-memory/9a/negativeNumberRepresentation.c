#include <stdio.h>

int main(void) {

    //Обратен код - One's complement - negate the bits of the integer
    // 6 ==  0000 0110
    //-6 ==  1111 1001
    char a = 6;

    //Допълнителен код - Two's complement = One's complement + 1
    // 6 ==  0000 0110
    //-6 == 1111 1010
    char b = 250;
    //-6
    printf("B:%d\n", b);

    //Знаков бит - Sign Magnitude Representation
    //6 == 0000 0110
    //-6 === 1000 0110
    char c = 6; 

    return 0;
}