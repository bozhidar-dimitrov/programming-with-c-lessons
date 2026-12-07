#include <stdio.h>

int main(void) {

    char a = 5;
    //Explicit typecasting
    int b = (int)a;

    int a5 = 5;
    int b5 = 2;
    float c5 = (float)a5 / b5;
    printf("C5: %f\n", c5);

    return 0;
}