#include<stdio.h>

int main()
{
    int ch;
    int space = 0;

    while((ch = getchar()) != '\n')
    {
        if(ch == ' ' || ch == '\t')
        {
            if(space == 0)
            {
                putchar(' ');
                space = 1;
            }
        }
        else
        {
            putchar(ch);
            space = 0;
        }
    }

    return 0;
}