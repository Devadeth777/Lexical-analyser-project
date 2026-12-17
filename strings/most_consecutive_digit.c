#include<stdio.h>
#include<string.h>
void  consecutive(char *str,char ch);
void  consecutive(char *str,char ch)
{
    int i,count=0,largest=0;
    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]==ch)
        { count++;
            if(count>largest)
            {
                largest=count;
            }
        }
        else
        count=0;
    }
    printf("\nthe given char %c is present %d times",ch,largest);

}
int main()
{
  char str[100];
    printf("Entetr the string \n");
    scanf("%99[^\n]",str);
    char ch;
    printf("enter the target num\n");
    scanf(" %c",&ch);
    consecutive(str,ch);
}