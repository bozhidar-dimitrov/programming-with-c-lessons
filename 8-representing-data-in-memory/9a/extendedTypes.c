#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>
#include <arm64_neon.h>

int main(void) {

    //Additional integer type from stdbool.h
    bool a0 = true;

    char a = 'a';

    short a1 = 13;
    printf("%hd \n", a1);

    int b = 15;

    long c = 552354;

    long long c1 = 4234242;
    printf("%lld \n", c1);

    //For integer types (in bytes:)
    //stdbool <= char <= short <= int <= long <= long long

    float d = 5.5;

    double e = 5.7234;

    //To work under Windows we need to add the following flags to the compler:
    //-O2 -D__USE_MINGW_ANSI_STDIO=1
    //Whole command: gcc -O2 -D__USE_MINGW_ANSI_STDIO=1 .\extendedTypes.c -o .\extendedTypes.exe
    long double f = 5.63463;
    printf("%Lf \n", f);

    //For floating types (in bytes:)
    //float <= double <= long double

    //Types that are the same for all systems
    int8_t a2;
    int16_t b2;
    //32 bit int -> 4 bytes on all devices
    int32_t c2;
    int64_t d2;

    //Float types that work on all devices
    float32_t e2;
    float64_t f2;
    
    return 0;
}