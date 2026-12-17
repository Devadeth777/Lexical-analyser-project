#include<stdio.h>
#include<string.h>
#include<ctype.h>
void password(char *str);
void password(char *str)
{   int F=0,f=0,s=0,d=0,i=0;
    if(strlen(str)<8)
    {
        printf("invalid password");
        return ;
    }
    while(str[i]!='\0')
    {
        if(str[i]==' ')
        {
            printf("invalid ");
            return ;
        }
        i++;
    }
    for(int i=0;str[i]!='\0';i++)
    {
      if(str[i]>= 'a'&& str[i]<='z' )
      {
        f=1;
      }
      if(str[i]>= 'A'&& str[i]<='Z' )
      {
        F=1;
      }
      if(str[i]>= '0'&& str[i]<='9' )
      {
        d=1;
      }
      if(!isalnum(str[i]))
      {
        s=1;
      }

    }
    if(f&&F&&d&&s)
    {
        printf("its a valid password");
    }
    else{
        printf("Invalid password condition ");
    }
}
int main()
{
    char str[100];
    scanf("%99[^\n]",str);
    password(str);
    return 0;
}