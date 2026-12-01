#include <stdio.h>
#include <limits.h>

int main(void) {

    printf("Max char: %d\n", CHAR_MAX);
    printf("Min char: %d\n", CHAR_MIN);

    printf("Min char: %u\n", UCHAR_MAX);

    printf("unsigned short max: %hu\n", USHRT_MAX);

    printf("signed long long min: %lld\n", LLONG_MIN);

    char a = CHAR_MAX;
    a++;
    printf("%d\n", a); 

    for (char i = 0; 1; i++) {
        printf("%d ", i);
    }

    return 0;
}