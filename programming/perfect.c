#include<stdio.h>
int main()
{
    int num ,i,j;
    scanf("%d",&num);
    for(i=1;i<num;i++)
    {   int sum=0;
        for(j=1;j<i;j++)
        {
            if (i%j==0)
            {
                sum+=j;
            }
        }
        if(sum==i)
        {
            printf("%d ",i);
        }
    }
}