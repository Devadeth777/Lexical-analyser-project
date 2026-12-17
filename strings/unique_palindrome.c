#include<stdio.h>
#include<string.h>

int palindrome(int start, int end, char *str)
{
    while(start < end)
    {
        if(str[start] != str[end])
            return 0;

        start++;
        end--;
    }

    return 1;
}

void unique_palindrome(char *str)
{
    int start = 0, end;
    int i, j, start2;
    int len = strlen(str);
    int count;

    for(i = 0; i <= len; i++)
    {
        if(str[i] == ' ' || str[i] == '\0')
        {
            end = i - 1;

            if(start <= end && palindrome(start, end, str))
            {
                count = 0;
               start2 = 0;

                for(j = 0; j <= len; j++)
                {
                    if(str[j] == ' ' || str[j] == '\0')
                    {
                        if(j -  start2 == end - start + 1)
                        {
                            if(strncmp(&str[start], &str[start2], end-start+1) == 0)
                            {
                                count++;
                            }
                        }

                        start2 = j + 1;
                    }
                }

                if(count == 1)
                {
                    for(j = start; j <= end; j++)
                        printf("%c", str[j]);

                    printf("\n");
                }
            }

            start = i + 1;
        }
    }
}

int main()
{
    char str[200];

    printf("Enter string: ");
    scanf("%199[^\n]", str);

    unique_palindrome(str);

    return 0;
}