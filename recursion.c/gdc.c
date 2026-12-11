#include <stdio.h>

int result;

void gcd(int a, int b)
{
    if(b == 0)
    {
        result = a;
        return;
    }

    gcd(b, a % b);
}

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    gcd(a, b);

    printf("GCD = %d", result);

    return 0;
}