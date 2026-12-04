/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int option;
    printf("choose any option");
    scanf("%d", &option);
    
    switch(option){
        
  case 1:
        printf("add");
        
   break;
   
   case 2:
        printf("substract");
        
    break;
    }

    return 0;
}