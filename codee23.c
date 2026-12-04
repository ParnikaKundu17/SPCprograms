/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    
    int n , digit , sum=0 ;
    printf("enter a number to check armstrong :"),
    scanf("%d", &n);
    
    int temp = n;
    
    
    while(temp>0){
        
        digit = temp%10;
        
        sum = sum+digit*digit*digit;
        
        temp= temp/10;
    }
    
    if(sum== n){
        
        printf("number is armstrong"),
        
    }

    return 0;
}