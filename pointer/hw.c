#include<stdio.h>
void square(int *ptr,int n);
void  sort(int *ptr,int n);
void reverse(int *ptr,int size);
void input(int arr[],int size);
void average(int arr[],int n);
void display(int arr[],int n);
void display(int arr[],int n)
{
    int i;
    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
}
void input(int arr[],int n)
{
     int i;
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
 
}
void average(int arr[],int n)
{
    
     int i;
    float sum=0;
    for(i=0;i<n;i++)
    {
       sum+=arr[i];
    }
    printf("Average is %g",(float)sum/n);
    printf("\n");

}
void reverse(int arr[],int n)
{
     int i=0,j=n-1,temp;
   while(i<j)
   {
    temp=arr[i];
    arr[i]=arr[j];
    arr[j]=temp;
    i++;
    j--;
   }

}
void sort(int *ptr,int n)
{
    int i,j,temp;
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-1-i;j++)
        {
            if (*(ptr+j)>*(ptr+j+1))
            {
                temp=*(ptr+j);
                *(ptr+j)= *(ptr+j+1);
                *(ptr+j+1)=temp;

            }
        }
    }
}
void square(int *ptr,int n)
{
    int i;
    for(i=0;i<n;i++)
    {
        *(ptr+i)=*(ptr+i) * *(ptr+i);
    }
}
int duplicate(int *ptr,int n);
int  duplicate(int *ptr,int n)
{
    int i, j, k = 0, flag;

    for(i = 0; i < n; i++)
    {
        flag = 0;

        for(j = 0; j < k; j++)
        {
            if(*(ptr+i) == *(ptr+j))
            {
                flag = 1;
                break;
            }
        }

        if(flag == 0)
        {
            *(ptr+k) = *(ptr+i);
            k++;
        }
    }
                                                                                                                
    return k;
}
int main()


{   int size;
    printf("Enter the  count \n");
    scanf("%d",&size);
    int arr[size];
    input(arr,size);
    display(arr,size);
    average(arr,size);
    reverse(arr,size);
    display(arr,size);
    sort(arr,size);
    display(arr,size);
    square(arr,size);
    display(arr,size);
   int k= duplicate(arr,size);
    display(arr,k);

    return 0;
}