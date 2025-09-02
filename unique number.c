#include<stdio.h>

int main()
{
    int arr[100], n, j, i, count;
    printf("\nEnter size of array: ");
    scanf("%d", &n);

    printf("\nEnter array elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("\nNon-repeating elements: ");
    for(i = 0; i < n; i++)
    {
        count = 0;
        for(j = 0; j < n; j++)
        {
            if(i != j && arr[i] == arr[j])
            {
                count++;
                break; // No need to count more than once
            }
        }
        if(count == 0)
            printf("%d ", arr[i]);
    }

    return 0;
}
