#include <stdio.h>

int main(void) {

    /**
     * 1. Assignement operators: =
     * 2. Comparison operators: <, >, >=, <=, ==, !=
     * 3. Arithmetic operators: +, -, *, /, %
     * 4. Combined operators: +=, -=, ++, --, *=, /=, %=
     * 5. Ternery operators: a>b ? a : b;
     * 6. Logical operators: &&, ||, !
     * 7. Bitwise operators:
     *      & - bitwise and
     *      | - bitwise or
     *      ~ - bitwise negation
     *      ^ - bitwise XOR (сума по модул две)
     *      << - bitwise left shift
     *      >> - bitwise right shift
     */

    unsigned char a = 6;
    unsigned char b = 7;

    //a:     00000110
    //b:     00000111
    //--------------
    //a & b: 00000110
    unsigned char c = a & b;
    printf("C:%u\n", c);

    //a:     00000110
    //b:     00000111
    //--------------
    //a | b: 00000111
    unsigned char d = a | b;
    printf("D:%u\n", d);

    //a:     00000110
    //--------------
    //~a:    11111001
    //       2^0 + 2^3 + 2^4 + 2^5+ 2^6 + 2^7        
    unsigned char e = ~a;
    printf("E:%u\n", e);

    /**
     *   XOR - Truth table
     *   A | B |A ^ B  
     *   0   0    0
     *   0   1    1
     *   1   0    1
     *   1   1    0
     */     
    //a:     00000110
    //b:     00000111
    //--------------
    //a ^ b: 00000001   
    unsigned char f = a ^ b;
    printf("F:%u\n", f);


    return 0;
}