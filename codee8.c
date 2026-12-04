/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int stumarks[3];
    int i;
    for(i=0; i<3; i++){
        
        printf("enter student %d element marks",i);
        scanf("%d", &stumarks[i]);
    }
    
    int sum = 0;
    for(i=0; i<3; i++){
        sum+=stumarks[i];
    }
    printf("sum %d", sum);
    
    
    return 0;
}