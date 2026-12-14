#include <stdio.h>

#define SWAP(A, B) \
    do { \
        int temp = (A); \
        (A) = (B); \
        (B) = temp; \
    } while (0)

int main(void) {

    int x = 10;
    {
        int x = 99;
        int b = 15;
        printf("Nested scope 1 X: %d\n", x);
        printf("Nested scope 1 B: %d\n", b);
        {
            int c = 20;
            printf("Nested scope 2 X: %d\n", x);
            printf("Nested scope 2 B: %d\n", b);
            printf("Nested scope 2 C: %d\n", c);
        }
    }
    //This is a compilation error:
    //printf("Main scope C:%d\n", c);
    printf("Main scope X: %d\n", x);

    int i = 3;
    for (int i = 0; i < 5; i++) {
        printf("%d ", i);
    }
    printf("\n");

    {
        int x1 = 10;
    }
    {
        int x1 = 15;
    }

    if (x > 5) {
        int x1 = 15;
    } else {
        int x1 = 20;
    }

    if (x > 10) {
        int x1 = 25;
    } else {
        int x1 = 30;
    }

    int a = 77;
    int b = 99;
    SWAP(a, b);
    printf("A: %d, B: %d\n", a, b);

    SWAP(a, b);
    printf("A: %d, B: %d\n", a, b);

    ; //This is a valid instruction - the so called "no-op" instruction

    if (a > 5)
        SWAP(a, b);
    else 
        printf("Something else");

    return 0;
}