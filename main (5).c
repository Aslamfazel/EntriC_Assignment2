/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int n,count=0;
    printf("Enter any number \n");
    scanf("%d",&n);
    if(n!=1)
    {
      for(int i=2;i<=n;i++)
      {
          if(n%i==0)
          {
            count++;
          }
      }
      if(count==1)
      {
        printf("Number is prime \n");  
      }
      else
      {
        printf("Number is composite \n");  
      }
    }
    else
    {
       printf("1 is neither prime nor composite \n");   
    }
   
    return 0;
}
