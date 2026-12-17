#include<stdio.h>
#include<string.h>
void  reverse_ipv(char *str);
void  reverse_ipv(char *str)
{
    int i=0,l,temp,end;
    l=strlen(str);
    l--;
   while(i<l)
    {
       temp=str[i];
       str[i]=str[l];
       str[l]=temp;
       l--;
       i++;
    }
   // printf("%s",str);
    // rev each substring;
   int  start=0;
   for(i=0; ;i++)
   {
    if(str[i]=='.'|| str[i]=='\0')
    {
        end=i-1;
        while(start<end)
        {
            temp=str[start];
            str[start]=str[end];
            str[end]=temp;
            start++;
            end--;
        }
         if(str[i] == '\0')
            break;
         start=i+1;
    }
   
   }
       printf("%s",str);
       return ;

}
int main()
{
 char str[100];
 scanf("%99[^\n]",str);
 reverse_ipv(str);
 return 0;
}