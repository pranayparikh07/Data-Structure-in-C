
#include <stdio.h>

int main()
{
    int arr[100], n, key, i;
    int found = 0;

    // Read the number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Validate the array size
    if (n <= 0 || n > 100)
    {
        printf("Invalid array size!");
        return 1;
    }

    // Read array elements
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Read the element to search
    printf("Enter element to search: ");
    scanf("%d", &key);

    // Check each element sequentially
    for (i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            found = 1;
            break;  // Stop when the element is found
        }
    }

    // Display the search result
    if (found == 1)
    {
        printf("%d found at position %d\n", key, i + 1);
    }
    else
    {
        printf("%d not found in the array\n", key);
    }

    return 0;
}
