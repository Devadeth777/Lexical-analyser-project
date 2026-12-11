#include<stdio.h>
int main()
{
    int s1,s2,i,j,count=0;
    printf("size of 1 and 2 ");
    scanf("%d%d",&s1,&s2);
    int arr1[s1],arr2[s2],arr3[10];
    printf("Elements of first array\n ");
    for(i=0;i<s1;i++)
    {
        scanf("%d",&arr1[i]);
    }
        printf("Elements of second array \n");
      for(i=0;i<s1;i++)
    {
        scanf("%d",&arr2[i]);
    }
     for(i=0;i<s1;i++)
    {
       for(j=0;j<s2;j++)
       {
        if(arr1[i]==arr2[j])
        {
           
            arr3[count]=arr1[i];
             count++;
        }

       }
    }
    for(i=0;i<count;i++)
    {
        printf("%d ",arr3[i]);
    }

}