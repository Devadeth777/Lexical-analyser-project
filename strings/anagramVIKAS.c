#include<stdio.h>
#include<string.h>

int main()
{
    char str1[100];
    char str2[100];
    int arr[26] = {0};
    int i, flag = 0;

    printf("Enter the 1st string: ");
    scanf(" %99[^\n]", str1);

    printf("Enter the 2nd string: ");
    scanf(" %99[^\n]", str2);

    if(strlen(str1) != strlen(str2))
    {
        printf("Not an anagram\n");
        return 0;
    }

    for(i = 0; str1[i] != '\0'; i++)
    {
        if(str1[i] >= 'a' && str1[i] <= 'z')
            arr[str1[i] - 'a']++;

        else if(str1[i] >= 'A' && str1[i] <= 'Z')
            arr[str1[i] - 'A']++;
    }

    for(i = 0; str2[i] != '\0'; i++)
    {
        if(str2[i] >= 'a' && str2[i] <= 'z')
            arr[str2[i] - 'a']--;

        else if(str2[i] >= 'A' && str2[i] <= 'Z')
            arr[str2[i] - 'A']--;
    }

    for(i = 0; i < 26; i++)
    {
        if(arr[i] != 0)
        {
            flag = 1;
            break;
        }
    }

    if(flag == 0)
        printf("Anagram\n");
    else
        printf("Not an anagram\n");

    return 0;
}