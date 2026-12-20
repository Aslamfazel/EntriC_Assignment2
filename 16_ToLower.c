/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

void ToLower(char str[], int size)
{
    for (int i = 0; i < size; i++)
    {
        if (str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = str[i]+32;
        }
    }
}

int main()
{
    char str[50];

    printf("Enter a string: ");
    scanf("%49s", str);

    int size = 0;
    while (str[size] != '\0')
    {
        size++;
    }

    ToLower(str, size);

    printf("The modified string: %s\n", str);
    return 0;
}