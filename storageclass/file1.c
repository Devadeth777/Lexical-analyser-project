#include<stdio.h>
#include<unistd.h>
int func1();
int func2();
int num;
int main()
{
    while (1)
    {
        num++;
        func1();
        sleep(1);
        func2();
        sleep(1);

    }
    return 0;
}