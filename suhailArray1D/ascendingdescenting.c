#include<stdio.h>
int main()
{
    int num,i,rem,temp;
    printf("Elements of array\n");
    scanf("%d",&num);
    int arr[num];
   
  
    for(i=0;i<num;i++)
    {
        scanf("%d",&arr[i]);
    }
  
     for(i=0;i<num-1;i++)
     {
        for(int j=0;j<num-1-i;j++)
        {
            if(arr[j]>arr[j+1])
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
     }

    {   
    }
    for(i=0;i<num;i++)
    {
        printf("%d ",arr[i]);
    }
    for(i=0;i<num-1;i++)
     {
        for(int j=0;j<num-1-i;j++)
        {
            if(arr[j]<arr[j+1])
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
     }

    {  
        printf("\n"); 
    }
    for(i=0;i<num;i++)
    {
        printf("%d ",arr[i]);
    }
   
} 