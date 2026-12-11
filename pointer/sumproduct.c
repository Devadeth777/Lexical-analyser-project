#include <stdio.h>

void modify(int n,int n2, int *sum, int *pro);

void modify(int n,int n2, int *sum, int *pro)
{
    *sum = n+n2;
    *pro = n*n2;
}

int main()
{
    int sum, pro;
    int num1 = 10;
    int num2=20;

    modify(num1,num2, &sum, &pro);

    printf("Sum = %d\n", sum);
    printf("product  = %d\n",pro);

    return 0;
}