#include <stdio.h>

int binary(int n)
{
    if(n == 0)
        return 0;
    else
        return (n % 2) + 10 * binary(n / 2);
}

int main()
{
    int num, res;

    printf("Enter a number: ");
    scanf("%d", &num);

    res = binary(num);

    printf("binn= %d", res);

    return 0;
}