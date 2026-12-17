#include<stdio.h>
#include<unistd.h>

int main()
{
    int i,j;

    for(i=0;i<=100;i+=5)
    {
        fprintf(stderr,"\rLoading: [");

        for(j=0;j<i*30/100;j++)
        {
            fprintf(stderr,"#");
        }

        for(j=i*30/100;j<30;j++)
        {
            fprintf(stderr," ");
        }

        fprintf(stderr,"] %d%%",i);

        usleep(50000);
    }

    fprintf(stderr,"\nCompleted Successfully!\n");

    return 0;
}