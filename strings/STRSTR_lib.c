#include<stdio.h>
#include<string.h>
int main ()
{
    char str1[]="hi hello how are u";
    char str2[]='how';
    char *ptr;
    ptr=strstr(str1,str2);
    if(ptr==NULL)
    {
        printf("not found");
    }
    else{
        printf("found: %s\n",ptr);
    }
    return 0;

}