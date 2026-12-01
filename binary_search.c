
#include <stdio.h>

int main()
{
    int arr[5], key;
    int low, high, mid, i;
    int found = 0;

    // Read 5 elements
    printf("Enter 5 elements in ascending order:\n");

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Read the element to search
    printf("Enter element to search: ");
    scanf("%d", &key);

    // Initialize search boundaries
    low = 0;
    high = 4;

    // Perform binary search
    while (low <= high)
    {
        mid = low + (high - low) / 2;

        if (arr[mid] == key)
        {
            found = 1;
            break;
        }
        else if (arr[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    // Display result
    if (found == 1)
    {
        printf("%d found at position %d\n", key, mid + 1);
    }
    else
    {
        printf("%d not found in the array\n", key);
    }

    return 0;
}
