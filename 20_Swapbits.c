/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

/* Swaps n bits starting at position p (bit 0 is the rightmost bit) */
void swapBits(unsigned char *x, unsigned char *y, int p, int n)
{
    unsigned char mask = ((1u << n) - 1) << p;   /* 1s in the positions to swap */
    unsigned char diff = (*x ^ *y) & mask;       /* bits that differ there */

    *x ^= diff;
    *y ^= diff;
}

void printBinary(unsigned char num)
{
    printf("%d%d%d%d%d%d%d%d",
           (num >> 7) & 1, (num >> 6) & 1, (num >> 5) & 1, (num >> 4) & 1,
           (num >> 3) & 1, (num >> 2) & 1, (num >> 1) & 1, num & 1);
}

void printNumbers(unsigned char a, unsigned char b)
{
    printf("a = %3u\t", (unsigned)a);
    printBinary(a);
    printf("\nb = %3u\t", (unsigned)b);
    printBinary(b);
    printf("\n");
}

int main(void)
{
    int x, y, p, n;

    printf("Enter two integers (0-255): ");
    if (scanf("%d %d", &x, &y) != 2 || x < 0 || x > 255 || y < 0 || y > 255)
    {
        printf("Invalid input\n");
        return 1;
    }

    printf("Enter the starting bit position (0-7, 0 = rightmost): ");
    if (scanf("%d", &p) != 1 || p < 0 || p > 7)
    {
        printf("Invalid position\n");
        return 1;
    }

    printf("Enter the number of bits to swap (1-%d): ", 8 - p);
    if (scanf("%d", &n) != 1 || n <= 0 || n > 8 - p)
    {
        printf("Invalid number of bits\n");
        return 1;
    }

    unsigned char a = (unsigned char)x;
    unsigned char b = (unsigned char)y;

    printf("\nBefore swap:\n");
    printNumbers(a, b);

    swapBits(&a, &b, p, n);

    printf("\nAfter swapping %d bit(s) from position %d:\n", n, p);
    printNumbers(a, b);

    return 0;
}