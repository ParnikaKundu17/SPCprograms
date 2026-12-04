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
    
   if(n&(1<<1))
   {
       printf("second bit is on");
       
   }else{
       printf("second bit is off");
   }
        
      
      
    return 0;
}