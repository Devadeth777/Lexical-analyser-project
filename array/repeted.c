#include<stdio.h>
int main()
{
    int s1,i,j,count=0;
    printf("size of 1  ");
    scanf("%d",&s1);
    int arr1[s1];
    printf("Elements of first array\n ");
    for(i=0;i<s1;i++)
    {
        scanf("%d",&arr1[i]);
    }
        printf("Elements of second array \n");
     
     for(i=0;i<s1;i++)
    {
       for(j=0;j<s1;j++)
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