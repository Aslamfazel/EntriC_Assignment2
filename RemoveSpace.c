/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

#define MAX 100

void RemoveSpace(char str[])
{
    int i = 0, j = 0;

    while (str[i] != '\0')
    {
        // copy non-spaces always; copy a space only if the last copied char wasn't one
        if (str[i] != ' ' || (j > 0 && str[j - 1] != ' '))
        {
            str[j++] = str[i];
        }
        i++;
    }
    str[j] = '\0';
}

int main()
{
    char str[MAX];

    printf("Enter the string: ");
    if (fgets(str, MAX, stdin) == NULL)
    {
        printf("Input error\n");
        return 1;
    }

    // remove trailing newline without strcspn
    int k = 0;
    while (str[k] != '\0')
    {
        if (str[k] == '\n')
        {
            str[k] = '\0';
            break;
        }
        k++;
    }

    RemoveSpace(str);

    printf("Modified string: \"%s\"\n", str);
    return 0;
}
