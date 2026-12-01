#include <stdio.h>

int main(void) {

    int a = 5;
    size_t aVariableSize = sizeof(a);
    printf("Size of variable a: %zu bytes\n", aVariableSize);

    size_t sizeOfShort = sizeof(short);
    printf("Size of the short type: %zu bytes\n", sizeOfShort);

    size_t sizeOfLongLong = sizeof(long long);
    printf("Size of the long long type: %zu bytes\n", sizeOfLongLong);

    return 0;
}