#include<stdio.h>
int main ()
{
  char str1[6]="hello";
  char str2[6];
//  str2="world";  we cannot assign array to  array 
char *str3="hello";
char *char4;
str4="world";
str1[0]='h';
printf("%s"\n,str1);
str3[0]='w'; //segmentation bcs we are acccesing code memory herre         
printf("%s"\n,str3);
   return 0;


}