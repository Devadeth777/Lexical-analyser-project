#include<stdio.h>
#include<string.h>


int main()
{
 char str[6];
fgets(str,6,stdin);
scanf("%5s",str);
scanf("%[^\n]",str);// reads till enter key
scanf("%[^x]",str);// reads  till the charecterr x;
 printf("string %s \n",str);
 return 0;
}