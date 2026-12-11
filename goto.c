#include <stdio.h>

void display(int x)
{
    x = 20;
    printf("%d ", x);
}

int main()
{
    int a = 10;
    display(a);
    printf("%d", a);
    return 0;
}
