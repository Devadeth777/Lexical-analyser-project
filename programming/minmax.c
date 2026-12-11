#include<stdio.h>
int main ()
{
    int size,i,min,max;
    scanf("%d",&size);
    int arr[size];
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    min =arr[0];
    max=arr[0];
     for(i=0;i<size;i++)
    {
       if(arr[i]>max)
       {
        max=arr[i];
       }
       if(arr[i]<min)
       {
        min=arr[i];
       }
    }
printf("max %d",max);
printf("min %d",min);
}