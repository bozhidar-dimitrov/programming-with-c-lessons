#include <stdio.h>

//The c adds padding by default (which optimizes the work with the processor)
//If we want to turn it off we add #pragma pack ...
#pragma pack(push, 1)
struct Test {
    char a;
    char b;
    int c;
};
#pragma pack(pop)

int main(void) {

    size_t sizeOfStruct = sizeof(struct Test);

    //8 bytes by default
    //6 bytes with #pragma pack
    printf("Struct size: %zu \n", sizeOfStruct);

    return 0;
}