#include <stdio.h>

int main()
{
    static int num;
    static unsigned long long int fact = 1;
    if(fact==1)
    {
        scanf("%d",&num);
    }
       
    
        if(num<0)
        {
            printf("Invalid Input");
            return 1;
        }
    
       while(num>0)
        {
            fact*=num;
            num--;
            main();
        }
    
        {
            printf("Factorial of the given number is %llu",fact);
        }
    
 
}