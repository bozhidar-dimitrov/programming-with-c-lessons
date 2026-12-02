#include <stdio.h>

void arrTest(int arr[]) {
    //Array parameters are transformed to pointers
    //So the following doesnt' work
    size_t arrayLen = sizeof(arr) / sizeof(arr[0]);
    printf("In function array size: %zu \n", arrayLen);
}

int main(void) {

    int arr[3] = {1, 2, 3};
    size_t arraySize = sizeof(arr);
    printf("Size of array: %zu \n", arraySize);

    size_t sizeOfFirstElement = sizeof(arr[0]);
    printf("Size of first element: %zu \n", sizeOfFirstElement);

    size_t arrayLen = sizeof(arr) / sizeof(arr[0]);
    printf("Array size: %zu \n", arrayLen);

    arrTest(arr);

    return 0;
}