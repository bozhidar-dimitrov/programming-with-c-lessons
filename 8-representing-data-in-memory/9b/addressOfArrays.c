#include <stdio.h>

int main(void) {

    char arr1[] = {1, 2, 3};
    printf("arr1[0]:%p\n", &arr1[0]);
    printf("arr1[1]:%p\n", &arr1[1]);
    printf("arr1[2]:%p\n", &arr1[2]);

    int arr2[] = {1, 2, 3};
    printf("arr2[0]:%p\n", &arr2[0]);
    printf("arr2[1]:%p\n", &arr2[1]);
    printf("arr2[2]:%p\n", &arr2[2]);

    //Elements in arrays are placed on subsequent addresses
    //difference of element addresses is sizeof(array type)

    return 0;
}