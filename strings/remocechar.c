#include<stdio.h>
 void removech(char *str,char ch);
  void removech(char *str,char ch)
  {
    int i,j;
    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]==ch)
        {
         for(j=i;str[j]!='\0';j++)
            {
                str[j]=str[j+1];
            }
            i--;
        } 
    }
    printf("%s",str);

    
  }
int main()
{
    char str[100];
    scanf("%99[^\n]",str);
    char ch;
    scanf(" %c",&ch);
    removech(str,ch);
}