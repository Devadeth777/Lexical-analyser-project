#include<stdio.h>
#include<string.h>
void print(const char *str);
void print(const char *str)
{
    while (*str)
    {
        putchar(*str++);
    }
}
int main()
{
    char *str="thankan chettan ";
    
 print(str);
 return 0;
}