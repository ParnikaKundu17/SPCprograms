/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int array[5]={2,4,3,5,6};
    
    int i;
    int max = array[0];
    for(i=0; i<5; i++){
        
        if(max<array[i]){
            max = array[i];
        }
    }
    printf("%d", max);
    
    
    return 0;
}