/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int bal=1000;
    int option;
    int userinput;
    
    do{
        
        printf("\npress 1: deposit\n");
        printf("press 2: withdraw\n");
        printf("press 3:check balance\n");
        printf("press 4: exit\n");
        scanf("%d",&option);
        
        switch(option){
            case1:
            printf("enter the amount to deposit:");
            scanf("%d", &userinput);
            bal+=userinput;
            break;
            
            case 2:
            printf("enter amount to withdraw:");
            scanf("%d", &userinput);
            bal-=userinput;
            break;
            
            case 3:
            printf("balance is %d", bal);
            break;
            
            case 4:
            printf("thank you for using app");
            option=4;
            break;
            
            
        }
    }while(option!=4);

    return 0;
}