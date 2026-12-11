#include<stdio.h>
int main()
{
    int num,i,j;
    printf("Enter a number: ");
    scanf("%d",&num);

    for(i=0;i<num;i++)
    {
        for(j=0;j<2*num-1;j++)
        {
            if(j == i || j == 2*num-2-i || i == 0)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}