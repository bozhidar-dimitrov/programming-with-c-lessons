#include <stdio.h>

#define SWAP(A, B) \
    do { \
        int temp = (A); \
        (A) = (B); \
        (B) = temp; \
    } while(0)

int main(void) {

    int x = 10;
    { //Nested scope in main scope
        int b = 15;
        int x = 99; //Variable shadowing
        printf("X-nested-1:%d\n", x);
        printf("B-in-nested-1:%d\n", b);
        {
            int c = 22;
            printf("X-nested-2:%d\n", x);
            printf("c-in-nested-nested:%d\n", c);
            printf("B-in-nested-nested:%d\n", b);
        }
    }
    printf("X-in-main:%d\n", x);

    const int i = 15;

    for (int i = 0; i < 10; i++) {
        printf("%d ", i);
    }
    printf("\n");

    {
        int x1 = 10;
    }

    {
        int x1 = 15;
    }

    for (int i = 0; i < 5; i++) {
        printf("%d ", i);
    }

    for (int i = 0; i < 5; i++) {
        printf("%d ", i);
    }
    printf("\n");

    int a = 5;
    int b = 10;
    SWAP(a, b);
    printf("A:%d, B:%d\n", a, b);

    SWAP(a, b);
    printf("A:%d, B:%d\n", a, b);

    ; //This is also an instruction - no-op instruction

    if (a > b) 
        SWAP(a, b);
    else
        printf("Something");

    return 0;
}