#include<stdio.h>

int main()
{
    int i,j,num,num2,count,flag;
    scanf("%d",&num);

    int arr[num];

    for(i=0;i<num;i++)
    {
        scanf("%d",&arr[i]);
    }

    scanf("%d",&num2);

    int arr2[num2];

    for(i=0;i<num2;i++)
    {
        scanf("%d",&arr2[i]);
    }

    for(i=0;i<num;i++)
    {
        count=0;
        flag=0;

        for(j=0;j<i;j++)
        {
            if(arr[i]==arr[j])
            {
                flag=1;
                break;
            }
        }

        if(flag==1)
            continue;

        for(j=0;j<num2;j++)
        {
            if(arr[i]==arr2[j])
            {
                count++;
                break;
            }
        }

        if(count>0)
        {
            printf("%d ",arr[i]);
        }
    }

    return 0;
}