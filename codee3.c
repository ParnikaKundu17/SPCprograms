/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int n=10;
    
    if(n&(1<<2)){
        
        printf("bit is on");
        
    }else{
        
        printf("bit is off");
    }
    return 0;
}