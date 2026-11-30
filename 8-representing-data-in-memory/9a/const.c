#include <stdio.h>

int main(void) {

    const int a = 5;

    //Not allowed:
    //a = 15;

    const double PI = 3.14123;

    //Programming style:
    //every variable that doesn't change it's value
    //should be declared as const;
    const int b = 15;
    const double c = 1451.43; 

    return 0;
}