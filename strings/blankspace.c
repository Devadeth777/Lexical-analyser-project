#include<stdio.h>
#include<string.h>
 void removeblank(char *str);
  void removeblank(char *str)
  { 
    for(int i=0;str[i]!='\0';i++)
    {
        if((str[i]== ' ' && str[i+1]==' ' )||  (str[i]== ' ' &&str[i+1]=='\t') || (str[i]== '\t' &&str[i+1]==' ') || (str[i]== '\t' &&str[i+1]=='\t'))
        {   
            for(int j=i;str[j]!='\0';j++)
            {
                str[j]=str[j+1];
            }
            i--;
        }
    }
  }

int main()
{
    char str[100];
    printf("Enter the string\n");
    scanf("%99[^\n]",str);
    removeblank(str);
    printf("%s",str);
    return 0; 
}