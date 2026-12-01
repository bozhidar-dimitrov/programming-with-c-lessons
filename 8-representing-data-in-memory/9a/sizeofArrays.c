#include <stdio.h>

void testArr(int arr[]) {
    //This doesn't work with function arguments:
    //array function arguments are transformed to pointers
    size_t size = sizeof(arr) / sizeof(arr[0]);
    printf("In function: %zu \n", size);
}

int main(void) {

    int arr[3] = {1, 2, 3};

    size_t sizeOfArray = sizeof(arr);
    printf("Array size: %zu\n", sizeOfArray);

    size_t sizeOfFirstElement = sizeof(arr[0]);
    printf("First element size: %zu\n", sizeOfFirstElement);

    //We can find the size of an array:
    size_t arrLen = sizeof(arr) / sizeof(arr[0]);
    printf("arr size: %zu \n", arrLen);

    testArr(arr);

    return 0;
}