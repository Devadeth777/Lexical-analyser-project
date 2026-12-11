// for complex programming purpose only 
// WARNING 
#include<stdio.h>
#include<string.h>

int unique(char *str)
{
    int i,j,count=0;

    for(i=0;str[i]!='\0';i++)
{
    int flag=0;

    for(j=0;j<i;j++)
    {
        if(str[i]==str[j])
        {
            flag=1;
            break;
        }
    }

    if(flag==0)
        count++;
}

    return count;
}

void anagram(char *str1,char *str2)
{
    int i,j,k;
    int c1=strlen(str1);
    int c2=strlen(str2);
    int goal=0;

    if(c1!=c2)
    {
        printf("Not Anagram");
        return;
    }

    for(i=0;i<c1;i++)
    {
        int flag=0;
        int icount=0;
        int kcount=0;

        for(j=0;j<i;j++)
        {
            if(str1[j]==str1[i])
                break;
        }

        if(j<i)
            continue;

        for(k=0;k<c1;k++)
        {
            if(str1[i]==str1[k])
                icount++;
        }

        for(j=0;j<c2;j++)
        {
            if(str1[i]==str2[j])
            {
                flag=1;
                break;
            }
        }

        if(flag==1)
        {
            for(k=0;k<c2;k++)
            {
                if(str2[j]==str2[k])
                    kcount++;
            }

            if(icount==kcount)
                goal++;
        }
    }

    if(goal==unique(str1))
        printf("Anagram");
    else
        printf("Not Anagram");
}

int main()
{
    char str1[100],str2[100];

    printf("Enter the strings\n");

    scanf("%99s",str1);
    scanf("%99s",str2);

    anagram(str1,str2);

    return 0;
}
