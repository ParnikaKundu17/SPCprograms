/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    
    if(n&1){
        
        printf("number is odd");
    }  
        else{
        printf("number is even");
        
        }
        
      
      
    return 0;
}