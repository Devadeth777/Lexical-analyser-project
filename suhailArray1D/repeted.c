#include<stdio.h>
int main()
{
    int i,j,num,count=0;
    scanf("%d",&num);

    char arr[num];

    for(i=0;i<num;i++)
    {
        scanf(" %c",&arr[i]);
    }

    for(i=0;i<num;i++)
    {
        count=0;

        for(j=0;j<num;j++)
        {
            if(i != j && arr[i]==arr[j])
            {
                count++;
            }
        }

        if(count>0)
        {
            for(j=0;j<i;j++)
            {
                if(arr[i]==arr[j])
                {
                    count=0;
                    break;
                }
            }

            if(count>0)
            {
                printf("%c ",arr[i]);
            }
        }
    }

    return 0;
}