#include<stdio.h>
#include<string.h>
void upperlower(  char *str);
void upperlower(  char *str)
{
    int i;
    //upper to lower  
    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]>='A'&& str[i]<='Z')
        {
            str[i]=str[i]+32;
        }
    }
    printf("%s",str);
    printf("\n");
    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]>='a'&& str[i]<='z')
        {
            str[i]=str[i]-32;
        }
    }
    printf("%s",str);
}
int main ()
{
    char str[100];
    scanf("%99[^\n]",str);
    upperlower(str);
}