#include<stdio.h>
void modify(int *num1, int *num2)
{
    *num1=*num1 +*num2;
    *num2=*num1-*num2;
    *num1=*num1-*num2;
}
int main ()
{
    int num1=10,num2=20;
    printf("before modify %d %d ",num1,num2);
    modify(&num1,&num2);
    printf("\nAfter modify %d %d",num1,num2);
}