#include<stdio.h>
int main ()
{
    int num=0x12345678;
   
    char *cptr=(char *)&num;
   
    
    
    if(*cptr==0x12)
    {
        printf("Big Endian");
    }
   else 
   printf("little Endian");
}  
// *cptr==0x78 ? printf("little "): printf("big");