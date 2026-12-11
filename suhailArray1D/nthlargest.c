#include <stdio.h>

int nth_largest(int arr[], int size, int n)
{
    int i, j, count;

    for(i = 0; i < size; i++)
    {
        count = 0;

        for(j = 0; j < size; j++)
        {
            if(arr[i] < arr[j])
            {
                count++;
            }
        }

        if(count == n-1)
        {
            return arr[i];
        }
    }

    return -1;
}

int main()
{
    int size, i, n;

    scanf("%d", &size);

    int arr[size];

    for(i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &n);

    printf("%d", nth_largest(arr, size, n));

    return 0;
}