#include <stdio.h>

int is_prime(int n, int i)
{
    if(n < 2)
        return 0;

    if(i * i > n)
        return 1;

    if(n % i == 0)
        return 0;

    return is_prime(n, i + 1);
}

int main()
{
    int n, res;

    printf("Enter a number: ");
    scanf("%d", &n);

    res = is_prime(n, 2);

    if(res == 1)
        printf("Prime");
    else
        printf("Not Prime");

    return 0;
}