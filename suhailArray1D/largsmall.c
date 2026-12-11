#include<stdio.h>
int main()
{
    int num,i,largest,smallest;
    printf("Elements of array\n");
    scanf("%d",&num);
    int arr[num];
   
  
    for(i=0;i<num;i++)
    {
        scanf("%d",&arr[i]);
    }
    largest=arr[0];
    smallest=arr[i];
     for(i=0;i<num;i++)
    {
       if(arr[i]>largest)
       {
        largest=arr[i];
       }
       if(arr[i]<smallest)
       {
        smallest=arr[i];
       }
    }
    for(i=0;i<num;i++)
    {
        printf("%d",arr[i]);
    }
   
} 