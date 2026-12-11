#include<stdio.h>
int main ()
{
    int num,i,del;
    scanf("%d",&num);
    int arr[num];
    for(i=0;i<num;i++)
    {
        scanf("%d",&arr[i]);
    }
    scanf("%d",&del);
    for(i=del;i<num-1;i++)
    {   
      arr[i]=arr[i+1];
    }
  for(i=0;i<num-1;i++)
    {
        printf("%d",arr[i]);
    }

}