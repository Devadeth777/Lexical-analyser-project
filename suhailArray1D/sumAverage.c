#include<stdio.h>
int main()
{
    int num,i,sum=0;
    printf("Elements of array\n");
    scanf("%d",&num);
    int arr[num];
    for(i=0;i<num;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=0;i<num;i++)
    {
      sum+=arr[i];
    }
    printf("sum= %d",sum);
    printf("Average = %d",sum/num);
}