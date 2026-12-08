#include <stdio.h>

void printLightState(unsigned char state) {
    size_t stateBits = sizeof(state) * 8;
    printf("--------------------------------\n");
    for (int i = 0; i < stateBits; i++) {
        int isLightTurnedOn = (state >> i) & 1;
        printf("Light %d state: %d\n", i + 1, isLightTurnedOn);
    }
    printf("--------------------------------\n");
}

int main(void) {

    //Store state in array:
    int arr[8] = {1, 0, 1, 0, 1, 0, 1, 1};
    //sizeof(arr) => 32 bytes

    unsigned char state = 0; //00000000
    //sizeof(state) = 1 bytes

    unsigned char light1 = 1 << 0; //00000001
    unsigned char light2 = 1 << 1; //00000010
    unsigned char light3 = 1 << 2; //00000100
    unsigned char light4 = 1 << 3; //00001000
    unsigned char light5 = 1 << 4; //00010000
    unsigned char light6 = 1 << 5; //00100000
    unsigned char light7 = 1 << 6; //01000000
    unsigned char light8 = 1 << 7; //10000000

    //If I want to turn on light4
    //00000000 
    //00001000
    state = state | light4;
    //OR
    state = state | 1 << 3;
    //OR
    state |= 1<<3;
    printLightState(state);

    state |= 1<<1;
    printLightState(state);


    //00001010 - state
    //11110111 = ~light4
    //00000010   state & ~light 4

    state &= ~(1<<3);
    printLightState(state);

    state &= ~(1<<6);
    printLightState(state);

    //00000010 - state
    //00010000 = light5
    //00010010   state ^ light5
    //00000010   light2
    //00010000   state ^ light2
    
    state ^= 1 << 4;
    printLightState(state);

    state ^= 1 << 1;
    printLightState(state);

    if (state & 1 << 4) {
        printf("Light 5 is turned on!\n");
    } else {
        printf("Light 5 is turned off!\n");
    }

     if (state & 1 << 1) {
        printf("Light 2 is turned on!\n");
    } else {
        printf("Light 2 is turned off!\n");
    }

    return 0;
}