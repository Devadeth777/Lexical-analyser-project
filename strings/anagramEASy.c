
#include<stdio.h>
#include<string.h>

void sort(char *str,int n);

int anagram(char *str1,char *str2)
{
    int c1,c2;

    c1=strlen(str1);
    c2=strlen(str2);

    if(c1!=c2)
    {
        return 0;
    }

    sort(str1,c1);
    sort(str2,c2);

    int flag=0;

    for(int i=0;i<c1;i++)
    {
        if(str1[i]!=str2[i])
        {
            flag=1;
            break;
        }
    }

    if(flag==0)
        return 1;

    return 0;
}

void sort(char *str,int n)
{
    int i,j,temp;

    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-1-i;j++)
        {
            if(str[j]>str[j+1])
            {
                temp=str[j];
                str[j]=str[j+1];
                str[j+1]=temp;
            }
        }
    }
}

int main()
{
    char str1[100],str2[100];

    printf("Enter the strings\n");

    scanf("%99s",str1);
    scanf("%99s",str2);

    if(anagram(str1,str2))
    {
        printf("Anagram");
    }
    else
    {
        printf("Not anagram");
    }

    return 0;
}
