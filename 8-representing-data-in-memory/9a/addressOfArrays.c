#include <stdio.h>

int main(void) {

    char arr[3] = {1, 2, 3};
    printf("arr[0]: %p\n", &arr[0]);
    printf("arr[1]: %p\n", &arr[1]);
    printf("arr[2]: %p\n", &arr[2]);

    int arr2[3] = {1, 2, 3};
    printf("arr2[0]: %p\n", &arr2[0]);
    printf("arr2[1]: %p\n", &arr2[1]);
    printf("arr2[2]: %p\n", &arr2[2]);

    //Difference in array addresses = sizeof array type

    return 0;
}