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
 
    
 print("thankan chettan "+3);
 return 0;
}