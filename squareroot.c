#include<stdio.h>

int main()
{
    float num, root, temp;

    scanf("%f", &num);

    root = num / 2;

    do
    {
        temp = root;
        root = (root + num / root) / 2;

    } while(temp - root > 0.0001 || root - temp > 0.0001);

    printf("Square root = %.2f", root);

    return 0;
}