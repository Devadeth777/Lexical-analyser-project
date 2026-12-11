#include<stdio.h>
int main ()
{
    int arr[5]={10,20,30,40,50};
    int *ptr;
    ptr=arr;
    int i;
    for(i=0;i<5;i++)
    {
        printf("%d\n",arr[i]);
        printf("%d\n",ptr[i]);
         printf("%d\n",i[arr]);
         printf("%d\n",i[ptr]);
        printf("%d\n",*(arr + i));
         printf("%d\n",*(ptr + i));
         printf("%d\n",*(i + arr));
         printf("%d\n",*(i + ptr));

    }
}