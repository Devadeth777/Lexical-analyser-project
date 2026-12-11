#include<stdio.h>
int *modify(int *array,int size);
void printarr(int *array[ ],int size);
int main()
{
    int array[5]={10,20,30,40,50};
    int *new_array_val;
    new_array_val=modify(array,5);
    printarr(new_array_val,5);
    return 0;
}
void printarr(int *array[],int size)
{
    int i;
    for(i=0;i<size;i++)
    {
        printf("index %d had elements %d ",i,array);
    }
}
int *modify(int *array,int size)
{
    int i;
    for(i=0;i<size;i++)
    {
       *(array +i)+=10;
    }
}
