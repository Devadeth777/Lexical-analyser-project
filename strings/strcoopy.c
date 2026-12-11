#include<stdio.h>
void  stringcpy(char *str1,char *str2);
void  stringcpy(char *str1,char *str2)
{
     while(*str2)
    {
        *str2++=*str1++;
    }
    *str2='\0';
    printf("Copied string is %s",str2);
}
void  stringcpy(char *str1,char *str2)
{
     while(*str2++ = *str1++);
   
    
    printf("Copied string is %s",str2);
}
void  stringcpy(char *str1,char *str2)
{   int i=0;
     while(*(str1+i))
     {
        *(str2+i)=*(str1+i);
     }
   
    
    printf("Copied string is %s",str2);
}
int main()
{   
    int i;
    char str1[100];
    scanf("%99[^\n]",str1);
    char str2[100];
    stringcpy(str1,str2);
   
    return 0;
}