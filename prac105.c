/*
Practice while an array of integers is given, find all duplicates in the array.
*/
#include <stdio.h>

int main()
{
    int arr[10], n, i, j, k, found, printed;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements: ");
    found = 0;
    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                printed = 0;
                for (k = 0; k < i; k++)      // already printed?
                    if (arr[k] == arr[i])
                        printed = 1;
                if (printed == 0)
                    printf("%d ", arr[i]);
                found = 1;
                break;
            }
        }
    }
    if (found == 0)
        printf("No duplicates");
    printf("\n");
    return 0;
}
