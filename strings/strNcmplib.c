#include<stdio.h>
#include<string.h>
int main()/*
{
    char str1[]="vaman";
    char str2[]="vama";
    int status;
    status=strncmp(str1,str2,5);
    printf("status =%d\n",status);
    if(status==0)
    {
        printf("\nboth strings are equal");

    }
    else
    {
        printf("they are not equal");
    }
    return 0;

}//cmpare up to n charecters ;*/
{
    char str1[]="vama and thankan";
    char str2[]="vama is bad";
    int status;
    status=strncmp(str1,str2,7);
    printf("status =%d\n",status);
    if(status==0)
    {
        printf("\nboth strings are equal");

    }
    else
    {
        printf("they are not equal");
    }
    return 0;

}