/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int marks[3] = {11,33,56};
    float percentage[3] = {44.33, 55.56, 78.45};
    char grades[3] = {'k','d','r'};
    
    int i;
    for(i=0; i<3; i++){
        
        printf("%c %f %d\n", grades[i], percentage[i], marks[i]);
        
    }
    
    
    return 0;
}