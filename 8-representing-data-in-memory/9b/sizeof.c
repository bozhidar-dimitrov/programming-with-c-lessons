#include <stdio.h>

int main(void) {

    int a = 15;
    size_t sizeOfAVariable = sizeof(a);
    printf("Size of a variable: %zu bytes\n", sizeOfAVariable);

    size_t sizeOfShort = sizeof(short);
    printf("Size of short: %zu bytes\n", sizeOfShort);

    size_t sizeOfLongLong = sizeof(long long);
    printf("Size of long long: %zu bytes\n", sizeOfLongLong);

    return 0;
}