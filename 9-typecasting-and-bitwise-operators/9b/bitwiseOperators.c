#include <stdio.h>

int main(void) {

    /**
     * 1. Arithmetic: +, -, *, /, %
     * 2. Logical: &&, ||, !
     * 3. Comparison operators: <, >, ==, >=, <=, != 
     * 4. Assignement: =
     * 5. Combined operators: +=, -=, *=, /=, %=, ++, --
     * 6. Ternery operators: a > b ? a : b;
     * 7. Bitwise operators: 
     *      &   - bitwise AND
     *      |   - bitwise OR
     *      ~   - bitwise NEGATION
     *      ^   - bitwise XOR - exclusive OR (сума по модул 2)
     *      <<  - bitwise left shift
     *      >>  - bitwise right shift
     */

    unsigned char a = 6;
    unsigned char b = 7;

    /**
     * a:       00000110
     * b:       00000111
     * a & b:   00000110
     */
    unsigned char c = a & b;
    printf("C:%u\n", c);

    /**
     * a:       00000110
     * b:       00000111
     * a | b:   00000111
     */
    unsigned char d = a | b;
    printf("D:%u\n", d);
    
    /**
     * a:       00000110
     * ~a:      11111001
     * = 1*2^0 + 0*2^1 + 0*2^2 + 1*2^3 + 1*2^4 + 1*2^5 + 1*2^6 + 1*2^7
     * == 249 
     */
    unsigned char e = ~a;
    printf("E:%u\n", e);

     /**
      *  A | B | A ^ B
      *  0   0     0
      *  0   1     1
      *  1   0     1
      *  1   1     0
      * 
     * a:       00000110
     * b:       00000111
     * a ^ b:   00000001
     * 
     */
    unsigned char f = a ^ b;
    printf("F:%u\n", f);

    /*
     * a:       00000110
     * a << 2   00011000 
     */
    unsigned char g = a << 2;
    printf("G:%u\n", g);

    /*
     * a:       00000110
     * a >> 2   00000001 
     */
    unsigned char h = a >> 2;
    printf("H:%u\n", h);

    int x = 5;
    //2^x == 1 << x
    printf("2^5 == %d\n", 1 << x);

    unsigned long long test = 3242342156892L;  
                          
    unsigned char x1 = (test >> 6) & 1;

    size_t variableBits = sizeof(test) * 8;
    for (int i = variableBits - 1; i >= 0; i--) {
        printf("%d", (test >> i) & 1); //11000000
    }

    return 0;
}