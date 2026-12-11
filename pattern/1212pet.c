#include<stdio.h>
int main()
{
    int i,j,n;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {   int ch=3;
        for(j=0;j<=i;j++)
        {
          if(ch%2==0)
          {
            printf("2");

          }
          else
          {
            printf("1");
          }
          ch++;
        }
        printf("\n");
    }
}