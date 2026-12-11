#include<stdio.h>
int main()
{
    int num,i,sum=0,element,count=0;
    printf("Elements of array\n");
    scanf("%d",&num);
    int arr[num];
   
  
    for(i=0;i<num;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter element to be searched");
    scanf("%d",&element);
    for(i=0;i<num;i++)
    {
     if(arr[i]==element)
     {
        count=1;
     }
    }
    if(count)
    {
        printf("The element  %d is present in the array",element);
    }
    else 
     printf("The element is not present in the array");
   return 0;
} 