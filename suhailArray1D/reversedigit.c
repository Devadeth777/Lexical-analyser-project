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
  
     for(i=0;i<num;i++)

    {   int res=0;
        temp=arr[i];
       while(temp>0)
       {
          rem=temp%10;
          res=res*10+rem;
          temp=temp/10;
       }
       arr[i]=res;
    }
    for(i=0;i<num;i++)
    {
        printf("%d ",arr[i]);
    }
   
} 