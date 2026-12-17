#include<stdio.h>
// gets puts 
int main()
{
    char str[10];
    gets(str);
    puts(str);
    return 0;

}
// fgets fputs  
int main()
{
    char str[10];
    fputs("Enter the string :",stdout);
    fgets(str,10,stdin);
    fputs(str,stdout);
    return 0;

}