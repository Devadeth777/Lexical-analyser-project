
#include<stdio.h>
#include<string.h>

void validate_ipv4(char *str)
{
    int i, j, start=0, end, sum=0, count, flag=0;

    //validate ip char
    for(i=0; str[i]!='\0'; i++)
    {
        if((str[i]<'0' || str[i]>'9') && str[i]!='.')
        {
            printf("Invalid syntax");
            return;
        }
    }

    // format chekking;
    for(i=0; ; i++)
    {
        if(str[i]=='.' || str[i]=='\0')
        {
            end=i-1;
            sum=0;
            count=0;

            if(start > end)
            {
                printf("Invalid IP");
                return;
            }

            for(j=start; j<=end; j++)
            {
                sum = sum*10 + (str[j]-'0');
                count++;

                if(count>3 || sum>255)
                {
                    printf("Invalid IP");
                    return;
                }
            }

            flag++;

            if(str[i]=='\0')
                break;

            start=i+1;
        }
    }

    if(flag==4)
        printf("Valid IPv4 address");
    else
        printf("Invalid IP");
}

int main()
{
    char str[100];

    scanf("%99s", str);

    validate_ipv4(str);

    return 0;
}
