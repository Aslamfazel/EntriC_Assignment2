/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

void countDigits(long num, int *freq)
{
    if (num < 0)
        num = -num;

    if (num == 0)
    {
        freq[0]++;
        return;
    }

    while (num > 0)
    {
        int digit = num % 10;
        freq[digit]++;
        num = num / 10;
    }
}

int main()
{
    long num;
    int freq[10] = {0};

    printf("Enter an integer: ");
    if (scanf("%ld", &num) != 1)
    {
        printf("Invalid input\n");
        return 1;
    }

    countDigits(num, freq);

    printf("Digit frequencies:\n");
    for (int d = 0; d < 10; d++)
    {
        if (freq[d] > 0)
            printf("%d appears %d time(s)\n", d, freq[d]);
    }

    return 0;
}