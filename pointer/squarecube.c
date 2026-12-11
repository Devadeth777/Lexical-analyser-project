#include <stdio.h>

void modify(int n, int *square, int *cube);

void modify(int n, int *square, int *cube)
{
    *square = n*n;
    *cube = n*n*n;
}

int main()
{
    int square = 0, cube = 0;
    int num1 = 10;

    modify(num1, &square, &cube);

    printf("Square = %d\n", square);
    printf("Cube = %d\n", cube);

    return 0;
}