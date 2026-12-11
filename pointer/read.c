#include<stdio.h>
int main ()
{
    int i,num;
    int *ptr;
    scanf("%d",&num);
    int arr[num];
    ptr=arr;
    for(i=0;i<num;i++)
    {   
        scanf("%d",ptr+i);
        scanf("%d",&arr[i]);
        scanf("%d",(arr+i));
        scanf("%d",&*(arr +i));
    }
     for(i=0;i<num;i++)
    {
        printf("%d",*(ptr+i));
    }
    
}