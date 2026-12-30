/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

#define BITS 8

unsigned char extractBits(unsigned char num, int p, int n)
{
    unsigned int mask = (1u << n) - 1;

    return (unsigned char)((num >> p) & mask);
}

void printBinary(unsigned char num)
{
    printf("%d%d%d%d%d%d%d%d",
           (num >> 7) & 1,
           (num >> 6) & 1,
           (num >> 5) & 1,
           (num >> 4) & 1,
           (num >> 3) & 1,
           (num >> 2) & 1,
           (num >> 1) & 1,
           num & 1);
}

int main(void)
{
    unsigned int input;
    unsigned char num, result;
    int p, n;

    printf("Enter a number (0-255): ");
    if (scanf("%u", &input) != 1 || input > 255)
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

    printf("Enter the number of bits to extract: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > BITS - p)
    {
        printf("Invalid number of bits\n");
        return 1;
    }

    result = extractBits(num, p, n);

    printf("\nOriginal number : %u\t", (unsigned)num);
    printBinary(num);
    printf("\nExtracted bits  : %u\t", (unsigned)result);
    printBinary(result);
    printf("\n");

    return 0;
}

