#include<stdio.h>

void valuesort(int arr[], int n, int num)
{
    int count = 0, i, j, temp;

    for(i = 0; i < n - count; i++)
    {
        if(arr[i] == num)
        {
            count++;

            for(j = i; j < n - count; j++)
            {
                arr[j] = arr[j + 1];
            }

            arr[n - count] = num;

            i--;
        }
    }


    for(i = 0; i < n - count - 1; i++)
    {
        for(j = 0; j < n - count - 1 - i; j++)
        {
            if(arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main()
{
    int arr[100], n, num, i;

    printf("Enter array size\n ");
    scanf("%d", &n);

    printf("Enter array elements\n ");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("\nEnter target ");
    scanf("%d", &num);

    valuesort(arr, n, num);

   

    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}