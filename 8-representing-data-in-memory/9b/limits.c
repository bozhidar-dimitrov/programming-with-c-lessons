#include <stdio.h>
#include <limits.h>

int main(void) {

    printf("Char max:%d\n", CHAR_MAX);
    printf("Char min:%d\n", CHAR_MIN);
    printf("Unsigned char max:%d\n", UCHAR_MAX);

    printf("Int min:%d\n", INT_MIN);
    printf("Unsigned long long:%llu\n", ULLONG_MAX);

    char a = CHAR_MAX;
    a++;
    printf("A:%d\n", a);

    for (char i = 0; 1; i++) {
        printf("%d ", i);
    }

    return 0;
}