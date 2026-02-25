#include <stdio.h>

// Function to print an integer in binary (up to 32 bits)
void printBinary(unsigned int n) {
    for (int i = 31; i >= 0; i--) {
        unsigned int mask = 1 << i;
        printf("%d", (n & mask) ? 1 : 0);
        if (i % 4 == 0) printf(" ");  // space every 4 bits
    }
}

int main() {
    int i = 13;          // 0000000000001101 in binary
    int j = i << 2;      // shift left by 2 bits

    printf("i = %d in binary: ", i);
    printBinary(i);
    printf("\n");

    printf("j = i << 2 = %d in binary: ", j);
    printBinary(j);
    printf("\n");

    return 0;
}

