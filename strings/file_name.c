#include<stdio.h>
void validate(char *str);
void validate(char *str)
{
    for(int i=0;str[i]!='\0';i++)
    {
        if(str[i]=='.'&&str[i+1]=='c'&& str[i+2]=='\0')
        {
            printf(" valid file extension ");
            return ;
        }
        
    }
    printf("invalid file extension ");
    return ;
}
int main()
{
    char str[100];
    scanf("%99[^\n]",str);
    validate(str);
}
/*
void validate(char *str)
{
    int len=strlen(str);

    if(len>=3 && str[len-2]=='.' && str[len-1]=='c')   // using strlen ;
        printf("Valid file extension");
    else
        printf("Invalid file extension");
}
        */