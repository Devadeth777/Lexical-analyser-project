
#include <stdio.h>

void swap(char *a, char *b)
{
    char temp = *a;
    *a = *b;
    *b = temp;
}

void permutation(char str[], int start)
{
    if(str[start] == '\0')
    {
        printf("%s\n", str);
        return;
    }

    for(int i = start; str[i] != '\0'; i++)
    {
        swap(&str[start], &str[i]);

        permutation(str, start + 1);

        swap(&str[start], &str[i]);
    }
}

int main()
{
    char str[100];

    printf("Enter string: ");
    scanf("%99s", str);

    permutation(str, 0);

    return 0;
}
