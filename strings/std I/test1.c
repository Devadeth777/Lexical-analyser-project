#include<stdio.h>
#include<ctype.h>
int main ()
{
    char ch;
    for( ; (ch=getchar())!= EOF;)
    {
        putchar(toupper(ch));
    }
    puts("EOF is reveived");
    return 0;
}