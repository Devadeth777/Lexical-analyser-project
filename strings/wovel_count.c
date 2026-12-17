
#include<stdio.h>

void vowel_count(char *str);

void vowel_count(char *str)
{
    int count=0;

    for(int i=0;str[i]!='\0';i++)
    {
        if(str[i]=='a'||str[i]=='e'||str[i]=='i'||
           str[i]=='o'||str[i]=='u'||str[i]=='A'||
           str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U')
        {
            count++;
        }
    }

    printf("vowel count is %d",count);
}

int main()
{
    char str[100];
    scanf("%99[^\n]",str);
    vowel_count(str);
}
