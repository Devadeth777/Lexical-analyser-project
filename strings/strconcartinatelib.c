#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main()
/*
{
    
    char dest[90]="hello ";
    printf("dest : %s\n",dest);
    strcat(dest," vikas emertxe");
    printf("dest : %s\n",dest);
    return 0;

}*/
{
    
    char dest[90]="hello ";
    char str[]="vikas emertxe";
    printf("dest : %s\n",dest);
    strcat(dest,str);
    printf("dest : %s\n",dest);
    return 0;

}