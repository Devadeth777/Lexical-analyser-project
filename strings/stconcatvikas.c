#include<stdio.h>
#include<string.h>
int main()
{   
    int i;
    char str1[100];
    scanf("%99[^\n]",str1);
    char str2[100];
    stringconc(str1,str2);
   
    return 0;
}
void stringconc(char *dest, const char *str)
{
dest=dest+strlen(dest);
while(*str)
{
    *dest++=*str++;
}
*dest='\0';
}
void stringconc(char *dest, const char *str)
{
dest=dest+strlen(dest);
while(*dest++ = *str++);

}
void stringconc(char *dest, const char *str)
{
 int i=0,len=strlen(str);
 while(str[i])
 {
    dest[len+i]=str[i];
 }
dest[len +i]='\0';
}