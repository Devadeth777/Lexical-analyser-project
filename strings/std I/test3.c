#include<stdio.h>
#include<ctype.h>
#include<unistd.h>
int main ()
{
    while (1)
    {
        putc('A',stderr);//stdout
        sleep(1);
    }
    return 0;
}