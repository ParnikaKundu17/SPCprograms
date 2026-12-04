/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int option ,a ,b;
    
    printf("press 1: add\n");
    printf("press 2: substract\n");
    printf("press 3: multiply\n");
    printf("press 4: divide\n");
    printf("choose any option");
    scanf("%d", &option);
    printf("\n");
    printf("please enter to values:");
    scanf("%d %d", &a,&b);
    
    switch(option){
        
        case 1:
            printf("add a and b is: &a", a+b);
            
            break;
        case 2:
            printf("substarct a and b is: &b", a-b);
            
            break;
            
        case 3:
            printf("multiply a and b is: &c", a*b);
            
            break;
            
        case 4:
            printf("divide a and b is: &d", a/b);
            
            break;
            
    }
    
   

    return 0;
}