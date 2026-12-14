#include <stdio.h>

void foo(int a) {
    a = 15;
}

int * initArray() {
    int arr[5] = {1, 2, 3, 4, 5};
    return arr;
}

int main(void) {

    int a = 10;
    foo(a);
    printf("%d \n", a);

    int *arr = initArray();
    for (int i = 0; i < arr[i]; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}