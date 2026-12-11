#include<stdio.h>
int main ()
{
    int num,i,oc=0,ec=0;
    scanf("%d",&num);
    int arr[num],odd[num],even[num];
    
   
    for(i=2;i<num;i++)
    {
       if (i%2==0)
       {
        even[ec]=i;
        ec++;
       }
       else{
        odd[oc]=i;
        oc++;
       }
    }
     for(i=0;i<oc;i++)
     {
        printf("%d ",odd[i]);
     }
     printf("\n");
     for(i=0;i<ec;i++)
     {
        printf("%d ",even[i]);
     }

}
    
    