#include<stdio.h>
int main()
{
    int x=5;
    int *ptr;
    ptr=&x;
   
    printf("the Num is :%d\n" ,x);
     *ptr=100;
    printf("\n*ptr contains %d \n",*ptr); 
}
