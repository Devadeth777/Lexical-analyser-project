#include<stdio.h>
#include<ctype.h>
int main ()
{
    char ch;
    for( ; (ch=getc(stdin))!= EOF;)
    {
        putc(toupper(ch),stdout);/// while putc we have to mention stdout or in or string
    }
    puts("EOF is reveived");
    return 0;
}