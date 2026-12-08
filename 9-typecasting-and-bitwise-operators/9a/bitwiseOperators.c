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

    //a:     00000110
    //a << 2:00011000
    unsigned char g = a << 2;
    printf("G:%u\n", g);

    //a:     00000110
    //a >> 2:00000001
    unsigned char h = a >> 2;
    printf("H:%u\n", h);

    int x = 5;
    //1 << x == 2 ^ x
    unsigned char j = 1 << 5;
    printf("J:%u\n", j);
    
    unsigned long long a2 = 45123781723L;
    int varBits = sizeof(a2) * 8;
    for (int i = varBits - 1; i >=0; i--) {
        printf("%d", (a2 >> i) & 1);
    }

    return 0;
}