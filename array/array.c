#include<stdio.h>
void function(int arr[],int size);
void function(int arr[],int size)
{ int i;
    for(i=0;i<size;i++)
    {
        printf("%d",arr[i]);
    }
}

int main ()
{
    int arr[5],i;
      for(i=0;i<5;i++)
    {
        scanf("%d",&arr[i]);
    }
    function(arr,5);
}