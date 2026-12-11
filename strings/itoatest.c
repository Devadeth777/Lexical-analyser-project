#include<stdio.h>
void itoaaa(int num, char *ptr);
void itoaaa(int num, char *ptr)
{
    int i=0,start=0,j,temp;
    if(num<0)
    {
        ptr[i++]='-';
        num=-num;
    }
    start=i;
    do{
        ptr[i++]=(num%10)+'0';
        num=num/10;
      

    }while(num!=0);
    ptr[i]='\0';
    i--;
    for(j=start;j<i;j++)
    {
        temp=ptr[i];
        ptr[i]=ptr[j];
        ptr[j]=temp;
        i--;
    }
}
int main ()
{   
    int num;
    char str[100];
    printf("enter the num");
    if(scanf("%d",&num)!=1)
    {
        printf("invalid ip");
        return 0;
    }
    itoaaa(num,str);
    printf("%s\n",str);
}