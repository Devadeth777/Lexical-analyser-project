#include<stdio.h>
#include<string.h>
void remove_num(char *str);
void remove_num(char *str)
{
    int i,j;
    for(i=0;str[i]!='\0';i++)
    {

        if(str[i]>='0'&&str[i]<='9')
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
    printf("ENter the string \n");
    scanf("%99[^\n]",str);
    remove_num(str);
}