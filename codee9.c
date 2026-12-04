/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

   void swap(int x , int y){
       
       int temp = x;
       x=y;
       y = temp;
       printf("inside swap function %d %d\n", x , y);
   }

int main()
{
    int x , y;
    scanf("%d %d", &x, &y);
    printf("%d %d before swap\n",x , y);
    swap(x,y);
    printf("%d %d after swap\n", x , y);

    return 0;
}