
#include<stdio.h>
#include<string.h>
int main()
{
    char str1[]="vama";
    char str2[]="VAMA";
    int status;
    status=strcasecmp(str1,str2);// not case sensitive using case compare (strcasecmp);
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
// first it converts string to lower case and then compare 