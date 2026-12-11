#include<stdio.h>
#include<string.h>
void printfreq(const char *str);
void printfreq(const char *str)
{
  int i,j,flag,count;
  for(i=0;str[i]!='\0';i++)
  { flag=0;
    for(j=0;j<i;j++)
    {
        if(str[j]==str[i])
        {
            flag=1;
            break;
        }
    }
    // elemt alredy checked
    if(flag==1)
    {
        continue;
    }
    // count
    count=0;

   for(j = 0; str[j] != '\0'; j++)
    {
        if(str[i] == str[j])
        {
            count++;
        }
    }

printf("%c frequency is %d\n", str[i], count);
  }
}
int main()
{   char str[100];
    char c;
    printf("enter the sttring\n");
    scanf(" %99[^\n]",str);
    printfreq(str);

}