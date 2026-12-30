/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

#define BITS 8

unsigned char replaceBits(unsigned char a, unsigned char b, int p, int n)
{
    unsigned char mask = (unsigned char)(((1u << n) - 1) << p);

    return (unsigned char)((a & ~mask) | (b & mask));
}

void printBinary(unsigned char num)
{
    for (int i = BITS - 1; i >= 0; i--)
        printf("%u", (num >> i) & 1u);
}

int main(void)
{
    int a, b, p, n;

    printf("Enter two integers (0-255): ");
    if (scanf("%d %d", &a, &b) != 2 || a < 0 || a > 255 || b < 0 || b > 255)
    {
        printf("Invalid input\n");
        return 1;
    }

    printf("Enter the starting bit position (0-7, 0 = rightmost): ");
    if (scanf("%d", &p) != 1 || p < 0 || p >= BITS)
    {
        printf("Invalid position\n");
        return 1;
    }

    printf("Enter the number of bits to replace: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > BITS - p)
    {
        printf("Invalid number of bits\n");
        return 1;
    }

    unsigned char result = replaceBits((unsigned char)a, (unsigned char)b, p, n);

    printf("\nFirst number : %3d  ", a);
    printBinary((unsigned char)a);
    printf("\nSecond number: %3d  ", b);
    printBinary((unsigned char)b);
    printf("\nResult       : %3u  ", (unsigned)result);
    printBinary(result);
    printf("\n");

    return 0;
}
