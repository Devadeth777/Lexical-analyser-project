#include <stdio.h>
#include <string.h>

void removeblank(char *str, char *str2);

void removeblank(char *str, char *str2)
{
    for (int i = 0; str[i] != '\0'; i++)
    {
        for (int j = 0; str2[j] != '\0'; j++)
        {
            if (str[i] == str2[j])
            {
                for (int k = i; str[k] != '\0'; k++)
                {
                    str[k] = str[k + 1];
                }
                i--;
                break;
            }
        }
    }
}

int main()
{
    char str[100], str2[100];

    scanf(" %99[^\n]", str);
    scanf(" %99[^\n]", str2);

    removeblank(str, str2);

    printf("After squeeze s1 : %s\n", str);

    return 0;
}