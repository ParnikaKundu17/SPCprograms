/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    
    int n = 1;
    
    while(n<=10){
        if(n==5){
            n++;
            
            continue;
        }
        
        printf("%d\n", n);
        
        n++;
    }
    return 0;
}