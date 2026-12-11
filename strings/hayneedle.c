#include<stdio.h>

int main()
{
    char hay[100], needle[100];
    int i, j, flag = 0;

    printf("Enter the main string: ");
    scanf("%99[^\n]", hay);

    printf("Enter the sub string: ");
    scanf(" %99[^\n]", needle);

    for(i = 0; hay[i] != '\0'; i++)
    {
        if(hay[i] == needle[0])
        {
            for(j = 0; needle[j] != '\0'; j++)
            {
                if(hay[i+j] != needle[j])
                {
                    break;
                }
            }

            if(needle[j] == '\0')
            {
                flag = 1;

                for(j = i; hay[j] != '\0'; j++)
                {
                    printf("%c", hay[j]);
                }

                break;
            }
        }
    }

    if(flag == 0)
    {
        printf("Substring not found");
    }

    return 0;
}