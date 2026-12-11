#include<stdio.h>
int main ()
{
    if(sizeof("hello" "world")== sizeof("hello ")+sizeof("world"))
    {
        printf("if nblock\n");
    }
    else
    printf("elser block\n");
    printf("%zu\n",sizeof("hello" "world"));
   printf("%zu\n",sizeof("hello ")+sizeof("world"));
   return 0;

}