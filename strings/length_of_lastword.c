#include<stdio.h>
#include<string.h>
void lastword_length(char *str);
void lastword_length(char *str)
{   int l=strlen(str);
    int i,count=0;
    for(i=l-1;i>=0;i--)
    {  
        if(str[i]==' ')
        break;
    count++;
    }
    printf("the last word length is %d",count );
}
int main()
{
    char str[100];
    printf("enter the stringh\n");
    scanf("%99[^\n]",str);
    lastword_length(str);
}