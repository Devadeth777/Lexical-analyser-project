#include<stdio.h>

int main()
{
    int i,j,num,count,flag;
    scanf("%d",&num);

    int arr[num];

    for(i=0;i<num;i++)
    {
        scanf("%d",&arr[i]);
    }

    for(i=0;i<num;i++)
    {
        flag=0;

        // Check whether element was already searched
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

        // Calculate frequency
        count=0;

        for(j=0;j<num;j++)
        {
            if(arr[i]==arr[j])
            {
                count++;
            }
        }

        printf("Element %d frequency is %d\n",arr[i],count);
    }

    return 0;
}