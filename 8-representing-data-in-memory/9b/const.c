#include <stdio.h>

int main(void) {

    const int a = 15;

    //Not allowed - Compiler error:
    //a = 27;

    const double PI = 3.145253;

    //Programming style - every variable that doesn't
    //change its value should be marked as a constant

    const int a1 = 5;
    const long b2 = 152;
    const float c3 = 15.5;

    return 0;
}