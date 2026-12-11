#include<stdio.h>
int main()
{
    int *iptr;
    char *cptr;
    float *fptr;
    double *dptr;
     printf("\n%zu",sizeof(iptr));
     printf("\n%zu",sizeof(cptr));
     printf("\n%zu",sizeof(fptr));
     printf("\n%zu",sizeof(dptr));
     printf("\n%zu",sizeof(*iptr));
     printf("\n%zu",sizeof(*cptr));
     printf("\n%zu",sizeof(*fptr));
     printf("\n%zu\n",sizeof(*dptr));
}