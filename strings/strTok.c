#include<stdio.h>

void strtokk(char *str, const char *delim)
{
    int start = 0;

    for(int i = 0; ; i++)
    {
        int flag = 0;

        for(int j = 0; delim[j] != '\0'; j++)
        {
            if(str[i] == delim[j])
            {
                flag = 1;
                break;
            }
        }

        if(flag || str[i] == '\0')
        {
            if(i > start)
            {
                char temp = str[i];
                str[i] = '\0';
                printf("%s\n", &str[start]);
                str[i] = temp;
            }

            start = i + 1;
        }

        if(str[i] == '\0')
            break;
    }
}

int main()
{
    char str[100], delim[100];

    printf("Enter originl string : ");
    scanf("%99[^\n]", str);

    printf("delim str : ");
    scanf(" %99[^\n]", delim);

    printf("Tokens :\n");
    strtokk(str, delim);
}