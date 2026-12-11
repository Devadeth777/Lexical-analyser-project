#include<stdio.h>

int main()
{
    int i,j,num;
    scanf("%d",&num);

    int arr[num];

    for(i=0;i<num;i++)
    {
        scanf("%d",&arr[i]);
    }

    for(i=0;i<num;i++)
    {
        int count=0;

        for(j=0;j<num;j++)
        {
            if(arr[i]==arr[j])
            {
                count++;

                if(count==2)
                {
                    printf("%d ",arr[i]);
                    break;
                }
            }
        }
    }

    return 0;
}