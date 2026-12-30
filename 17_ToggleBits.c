/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

#define BITS 8

unsigned char toggleBits(unsigned char num, int p, int n)
{
    return num ^ (((1u << n) - 1u) << p);
}

void printBinary(unsigned char num)
{
    printf("%d%d%d%d%d%d%d%d",
           (num >> 7) & 1, (num >> 6) & 1, (num >> 5) & 1, (num >> 4) & 1,
           (num >> 3) & 1, (num >> 2) & 1, (num >> 1) & 1, num & 1);
}

int main(void)
{
    int input, p, n;
    unsigned char num, result;

    printf("Enter an integer (0-255): ");
    if (scanf("%d", &input) != 1 || input < 0 || input > 255)
    {
        printf("Invalid input\n");
        return 1;
    }
    num = (unsigned char)input;

    printf("Enter the starting bit position (0-7, 0 = rightmost): ");
    if (scanf("%d", &p) != 1 || p < 0 || p >= BITS)
    {
        printf("Invalid position\n");
        return 1;
    }

    printf("Enter the number of bits to toggle: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > BITS - p)
    {
        printf("Invalid number of bits\n");
        return 1;
    }

    result = toggleBits(num, p, n);

    printf("\nOriginal number: %d\t", num);
    printBinary(num);
    printf("\nAfter toggling : %d\t", result);
    printBinary(result);
    printf("\n");

    return 0;
}
