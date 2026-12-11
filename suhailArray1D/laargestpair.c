
#include<stdio.h>

int main()
{
    int i,j,num,largest,a,b;
    scanf("%d",&num);

    int arr[num];

    for(i=0;i<num;i++)
    {
        scanf("%d",&arr[i]);
    }

    largest=arr[0]+arr[1];

    a=0;
    b=1;

    for(j=0;j<num;j++)
    {
        for(i=0;i<num;i++)
        {
            if(i!=j)
            {
                if(arr[i]+arr[j]>largest)
                {
                    largest=arr[i]+arr[j];
                    a=i;
                    b=j;
                }
            }
        }
    }

    printf("Largest pair is %d, %d",arr[a],arr[b]);
    printf("\nLargest sum is %d",largest);

    return 0;
}
