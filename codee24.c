/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    // reverse a number
    
    int n , digit , rev=0;
    printf("enter a number to reverse");
    scanf("%d", &n);
    
    while(n>0){
        
        digit = n%10; // will return last digit
        
        rev = rev*10+digit;
        
        n = n/10; 
    }
    
    printf("%d",rev);

    return 0;
}