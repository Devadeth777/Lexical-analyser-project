
#include<stdio.h>
#include<string.h>

void validate_ipv6(char *str)
{
    int i, j, start=0, end, sum=0, count, flag=0;

    //validate ip char
    for(i=0; str[i]!='\0'; i++)
    {
        if(!((str[i]>='0' && str[i]<='9') ||
     (str[i]>='a' && str[i]<='f') ||
     (str[i]>='A' && str[i]<='F') ||
     str[i]==':'))
       {
        printf("Invalid syntax for ipv_6");
        return;
       }

    }

    // format chekking;
    for(i=0; ; i++)
    {
        if(str[i]==':' || str[i]=='\0')
        {
            end=i-1;
            
            count=0;

            if(start > end)
            {
                printf("Invalid IP");
                return;
            }

            for(j=start; j<=end; j++)
            {
               
                count++;

                if(count>4 )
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

    if(flag==8)
        printf("Valid IPv6 address");
    else
        printf("Invalid IP");
}

int main()
{
    char str[100];

    scanf("%99s", str);

    validate_ipv6(str);

    return 0;
}
