
#include <stdio.h>

// Function to partition the array around the pivot
int partition(int arr[], int low, int high)
{
    int pivot = arr[high]; // Select the last element as the pivot
    int i = low - 1;       // Tracks the position of smaller elements

    // Traverse the array, excluding the pivot element
    for (int j = low; j < high; j++)
    {
        // If the current element is smaller than or equal to the pivot
        if (arr[j] <= pivot)
        {
            i++; // Move the boundary of smaller elements forward

            // Swap arr[i] and arr[j]
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    // Place the pivot immediately after the smaller elements
    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;

    // Return the final position of the pivot
    return i + 1;
}

// Function to sort the array using Quick Sort
void quickSort(int arr[], int low, int high)
{
    // Base case: sort only when the section has at least two elements
    if (low < high)
    {
        // Partition the array and get the pivot's correct position
        int pivotIndex = partition(arr, low, high);

        // Recursively sort elements to the left of the pivot
        quickSort(arr, low, pivotIndex - 1);

        // Recursively sort elements to the right of the pivot
        quickSort(arr, pivotIndex + 1, high);
    }
}

// Main function
int main()
{
    int n;

    // Read the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Check whether the array size is valid
    if (n <= 0)
    {
        printf("Invalid array size.\n");
        return 1;
    }

    int arr[n]; // Declare an array of n elements

    // Read array elements from the user
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Sort the entire array, from index 0 to n - 1
    quickSort(arr, 0, n - 1);

    // Display the sorted array
    printf("Sorted array: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0; // End the program successfully
}
    