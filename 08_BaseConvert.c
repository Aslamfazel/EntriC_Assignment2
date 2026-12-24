/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

#define MAX 40

void BaseConvert(int num, int base)
{
    char C[MAX];
    int i = 0;
    int negative = 0;

    if (num == 0)
    {
        C[i++] = '0';
    }

    if (num < 0)
    {
        negative = 1;
        num = -num;
    }

    while (num > 0)
    {
        int r = num % base;
        if (r < 10)
        {
            C[i++] = r + '0';  
        }// 0-9  -> '0'-'9'
        else
        {
            C[i++] = r - 10 + 'A';
        }// 10-15 -> 'A'-'F'
        num = num / base;
    }

    printf("The converted number: ");
    if (negative)
        printf("-");

    for (int j = i - 1; j >= 0; j--)
    {
        printf("%c", C[j]);
    }
    printf("\n");
}

int main()
{
    int num, base;

    printf("Enter a number: ");
    if (scanf("%d", &num) != 1)
    {
        printf("Invalid input\n");
        return 1;
    }

    printf("Enter the base to convert to (2-16): ");
    if (scanf("%d", &base) != 1 || base < 2 || base > 16)
    {
        printf("Invalid base\n");
        return 1;
    }

    BaseConvert(num, base);
    return 0;
}