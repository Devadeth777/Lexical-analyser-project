#include<stdio.h>

int main()
{
    int i,j,num,num2,count=0;
    scanf("%d",&num);

    int arr[num+100];

    for(i=0;i<num;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("second array ");
    scanf("%d",&num2);

    int arr2[num2];

    for(i=0;i<num2;i++)
    {
        scanf("%d",&arr2[i]);
    }

    for(i=0;i<num2;i++)
    {
        arr[num+i]=arr2[i];
    }

    for(i=0;i<num+num2;i++)
    {
        count=0;

        for(j=0;j<i;j++)
        {
            if(arr[i]==arr[j])
            {
                count++;
                break;
            }
        }

        if(count==0)
        {
            printf("%d ",arr[i]);
        }
    }

    return 0;
}