/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    
    int n=1;
    int price,sum=0;
    while(n<=5){
        
        scanf("%d",&price);
        
        if(price == 0){
            
            break;
        }
        
        if(price<0){
            n++;
            continue;
        }
        sum=sum+price;
        n++;
    }
    printf("%d",sum);
    return 0;
}