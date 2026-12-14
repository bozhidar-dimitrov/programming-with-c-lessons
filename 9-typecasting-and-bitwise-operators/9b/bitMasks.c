#include <stdio.h>

void printState(unsigned char state) {
    size_t varBits = sizeof(state) * 8;
    printf("-----------------------------------\n");
    for (int i = 0; i < varBits; i++) {
        printf("Light %d: %u\n", i+1, (state >> i) & 1);
    }
    printf("-----------------------------------\n");
}

int main(void) {

    int arr[8] = {1, 0, 1, 0, 0, 0, 1, 1};
    //sizeof(arr) => 32 * 8 = 256

    unsigned char state = 0;
    //sizeof(state) => 8;

    //Bit masks:
    unsigned char light1 = 1 << 0; //00000001
    unsigned char light2 = 1 << 1; //00000010
    unsigned char light3 = 1 << 2; //00000100
    unsigned char light4 = 1 << 3; //00001000
    unsigned char light5 = 1 << 4; //00010000
    unsigned char light6 = 1 << 5; //00100000
    unsigned char light7 = 1 << 6; //01000000
    unsigned char light8 = 1 << 7; //10000000

    //I want to turn light 4
    //state ==            00000000
    //new state should be 00001000

    state = state | light4;
    printState(state);

    state = state | 1 << 3;
    printState(state);

    state |= 1 << 5;
    printState(state);

    //01001001 -> state
    //11110111 -> ~ light 4
    //01000001 = state & ~light4
    //11110111 -> ~ light 4
    //01000001 -> state & ~light4

    state &= ~(1 << 3);
    printState(state);

    state &= ~(1 << 3);
    printState(state);

    state ^= 1 << 2;
    printState(state);

    state ^= 1 << 2;
    printState(state);

    state |= 1 << 7;
    printState(state);

    //Variant 1:
    if (state & light7 == light7) {
        printf("Light 7 is turned on\n");
    } else {
        printf("Light 7 is not turned on\n");
    }

    //Variant2
    if (state >> 6 & 1) {
        printf("Light 7 is turned on\n");
    } else {
        printf("Light 7 is not turned on\n");
    }

    //Variant3
    if (state & light7) {
        printf("Light 7 is turned on\n");
    } else {
        printf("Light 7 is not turned on\n");
    }

    return 0;
}