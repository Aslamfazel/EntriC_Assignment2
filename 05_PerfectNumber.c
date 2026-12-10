/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.
***/
#include<stdio.h>
void Isperfectnum(int n)
{
    int sum=0;
    for(int i=1;i<n;i++)
    {
        if(n%i==0)
        {
            sum=sum+i;
        }
    }
    if(sum==n)
    {
        printf("It is Perfect Number");
    }
    else
    {
        printf("It is not Perfect Number");
    }
}
int main()
{ 
    int n;
    printf("Enter the Number ");
    scanf("%d",&n);
    Isperfectnum(n);
    return 0;
    
}

