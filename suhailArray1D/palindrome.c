#include<stdio.h>
int main()
{
    int i,j,num,count=0;
    scanf("%d",&num);

    char arr[num];

    for(i=0;i<num;i++)
        scanf(" %c",&arr[i]);

    for(i=0;i<num/2;i++)
    {
        if(arr[i]==arr[num-1-i])
        {
           count++;
        }
    }
    if(count==num/2)
    {
        printf("Palindrome number ");
    }
    else{
        printf("not a palindome");
    }

    
    return 0;
}