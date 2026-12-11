#include<>#include<stdio.h>

void itoa(int num, char *ptr)
{
    int i = 0, j, temp;

    if(num < 0)
    {
        ptr[i++] = '-';
        num = -num;
    }

    int start = i;

    do
    {
        ptr[i++] = (num % 10) + '0';
        num = num / 10;
    }while(num != 0);

    ptr[i] = '\0';

    i--;

    for(j = start; j < i; j++)
    {
        temp = ptr[j];
        ptr[j] = ptr[i];
        ptr[i] = temp;

        i--;
    }
}

int main()
{
    int num;
    char str[20];

    printf("Enter the num ");

    if(scanf("%d", &num) != 1)
    {
        printf("invalid input\n");
        return 0;
    }

    itoa(num, str);

    printf(" %s\n", str);

    return 0;
}