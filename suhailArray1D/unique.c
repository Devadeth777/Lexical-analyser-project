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
        for(j=0;j<num;j++)
        {
            if(i != j && arr[i]==arr[j])
            {
                count++;
            }
        }
    }

    if(count>0)
        printf("Not unique");
    else
        printf("Unique");

    return 0;
}