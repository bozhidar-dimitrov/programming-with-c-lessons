#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

int main(void) {

    //Decklared in stdbool.h - 1 byte
    bool isWorking = true;

    //Usually 1 byte
    char d1 = 'a';

    //Small integer values - usually 2 bytes
    short f1 = 1541;
    printf("Short:%hd \n", f1);

    //Usually 4 bytes
    int a1 = 5;

    //Usually 4 bytes on Windows x64, usually 8 bytes on Linux
    long e1 = 14124;

    //Usually 8 bytes on Windows and Linux
    long long g1 = 14214124;
    printf("Long long :%lld \n", g1);

    //In bytes integer types:
    //char <= short <= int <= long <= long long

    //Usually 4 bytes
    float b1 = 15.4;

    //Usually 8 bytes
    double c1 = 16.35; //%lf

    //Usually 8 bytes
    long double h1 = 123.1424;
    
    //To work under Windows we need to add the following flags to the compler:
    //-O2 -D__USE_MINGW_ANSI_STDIO=1
    //Whole command: gcc -O2 -D__USE_MINGW_ANSI_STDIO=1 .\extendedTypes.c -o .\extendedTypes.exe
    printf("Long double :%Lf \n", h1);
    //In bytes floating types:
    //float <= double <= long double

    //8bit = 1byte integer
    int8_t a2 = 15;
    
    //16bit = 2byte integer
    int16_t b2 = 141;

    //32bit = 4byte integer
    int32_t c2 = 14145;

    //64bit = 8byte integer
    int64_t d2 = 123123;

    return 0;
}