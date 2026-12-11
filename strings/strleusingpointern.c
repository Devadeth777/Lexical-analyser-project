#include<stdio.h>
int  strlen(char *str);
int  strlen(char *str)
{
    int len=0;
    while(*str)
    {
        *str++;
        len++;
    }
    return len;
}
int main()
{
    char str[100];
    printf("enter the string");
    scanf("%99s",str);
    int res=strlen(str);
    printf("the length of strinf is %d",res);
}/*
int  strlen(char *str)
{
   char *ptr=str;
    while(*str++);
   
    return str -ptr-1;
}
    */
