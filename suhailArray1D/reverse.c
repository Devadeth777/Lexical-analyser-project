#include<stdio.h>
int main()
{
    int num,i,j,sum=0,temp;
    printf("Elements of array\n");
    scanf("%d",&num);
    int arr[num];
   
  
    for(i=0;i<num;i++)
    {
        scanf("%d",&arr[i]);
    }
    i=0;
    j=num-1;
    while(i<j)
    {
        temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
        i++;
        j--;
    }
     for(i=0;i<num;i++)
    {
        printf("%d ",arr[i]);
    }
   
} 