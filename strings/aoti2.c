
#include<stdio.h>

int main()
{
    int num=0, i=0;
    char str[20];

    printf("Enter a  string: ");
    scanf("%19[^\n]",str);

    if((str[0]=='+' && (str[1]=='-' || str[1]=='+')) ||
       (str[0]=='-' && (str[1]=='+' || str[1]=='-')))
    {
        printf("String to integer is 0");
        return 0;
    }

    if(str[0]=='+' || str[0]=='-')
        i++;

    if(str[i]<'0' || str[i]>'9')
    {
        printf("String to integer is 0");
        return 0;
    }

    for(; str[i]!='\0'; i++)
    {
        if(str[i]>='0' && str[i]<='9')
            num=num*10+(str[i]-'0');
        else
            break;
    }

    if(str[0]=='-')
    {
        num=num*-1;
    }

    printf("Str to integer is %d\n",num);

    return 0;
}
