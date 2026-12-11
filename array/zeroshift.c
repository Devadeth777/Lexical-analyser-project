#include<stdio.h>
int main()
{
    int i,j,num,count=0;
    scanf("%d",&num);

    int arr[num];

    for(i=0;i<num;i++)
        scanf("%d",&arr[i]);

    for(i=0;i<num;i++)
    {
        if(arr[i]==0)
        {
            for(j=i;j>count;j--)
            {
                arr[j]=arr[j-1];
            }

            arr[count]=0;
            count++;
        }
    }

    for(i=0;i<num;i++)
        printf("%d",arr[i]);

    return 0;
}