/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
   int n,k;
   printf("enter a number :");
   scanf("%d", &n);
   
   printf("enter the kth location :");
   scanf("%d", &k);
   
   printf("%d",n|(k<<2));
    return 0;
}