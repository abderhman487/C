#include <stdio.h>


unsigned setbits(unsigned x, unsigned p, unsigned n, unsigned y);
unsigned invert(unsigned x, int p, int n);
unsigned rightrot(unsigned x, int n);
void print_binary(unsigned x);


int main() {
    unsigned x = 0b10110101;
    unsigned y = 0b00000110;
    unsigned p = 4;
    unsigned n = 3;

    printf("Original x: "); print_binary(x);
    printf("Original y: "); print_binary(y);

    unsigned result_setbits = setbits(x, p, n, y);
    printf("\nsetbits result: "); print_binary(result_setbits);
    printf("Decimal: %u\n", result_setbits);

    unsigned result_invert = invert(x, p, n);
    printf("\ninvert result: "); print_binary(result_invert);
    printf("Decimal: %u\n", result_invert);

    int rot = 3;
    unsigned result_rot = rightrot(x, rot);
    printf("\nrightrot by %d: ", rot); print_binary(result_rot);
    printf("Decimal: %u\n", result_rot);

    return 0;
}


// Function to set n bits at position p in x with rightmost n bits of y
unsigned setbits(unsigned x, unsigned p, unsigned n, unsigned y){
    // Clear n bits at position p in x
    x &= ~(((1 << n) - 1) << (p - n + 1));

    // Extract the rightmost n bits from y and shift them to position p
    y = (y & ((1 << n) - 1)) << (p - n + 1);

    // Combine x and shifted bits from y
    return x | y;
}


// Function to invert n bits at position p in x
unsigned invert(unsigned x, int p, int n){
    // Create a mask of n 1's
    unsigned mask = (1 << n) - 1;

    // Shift mask to align with target bits in x
    mask <<= (p - n + 1);

    // XOR x with mask to flip the targeted bits
    return x ^ mask; 
}


// Function to rotate x right by n positions (8-bit number)
unsigned rightrot(unsigned x, int n){
    unsigned char msb_mask = 1 << 7;  // mask for MSB
    n = n % 8;                        // handle n > 8

    while(n--){
        unsigned char lsb = x & 1;    // get last bit
        x >>= 1;                       // shift all bits right
        if(lsb)
            x |= msb_mask;             // set MSB if last bit was 1
    }
    return x;
}

// Helper function to print 8-bit binary
void print_binary(unsigned x){
    for(int i = 7; i >= 0; i--)
        printf("%d", (x >> i) & 1);
    printf("\n");
}

// bitcount: count 1 bits in x
int bitcount(unsigned x)
{
    int b;
    for (b = 0; x != 0; x >>= 1)
        if (x & 01)
            b++;
    return b;
}

// faster bitcount using x &= (x-1)
int bitcount2(unsigned x)
{
    int b = 0;
    while (x != 0) {
        x &= (x - 1);  // delete rightmost 1
        b++;
    }
    return b;
}