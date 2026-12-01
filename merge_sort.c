
#include <stdio.h>

// Function to merge two sorted subarrays
void merge(int arr[], int low, int mid, int high)
{
    int i = low;       // Starting index of the left subarray
    int j = mid + 1;   // Starting index of the right subarray
    int k = 0;         // Index for the temporary array

    int temp[high - low + 1]; // Temporary array to store sorted elements

    // Compare elements from both subarrays and copy the smaller one
    while (i <= mid && j <= high)
    {
        if (arr[i] <= arr[j])
        {
            temp[k] = arr[i]; // Copy element from the left subarray
            i++;              // Move to the next left element
        }
        else
        {
            temp[k] = arr[j]; // Copy element from the right subarray
            j++;              // Move to the next right element
        }

        k++; // Move to the next temporary array position
    }

    // Copy any remaining elements from the left subarray
    while (i <= mid)
    {
        temp[k] = arr[i];
        i++;
        k++;
    }

    // Copy any remaining elements from the right subarray
    while (j <= high)
    {
        temp[k] = arr[j];
        j++;
        k++;
    }

    // Copy the merged, sorted elements back into the original array
    for (i = low, k = 0; i <= high; i++, k++)
    {
        arr[i] = temp[k];
    }
}

// Function to divide the array and sort each part
void mergeSort(int arr[], int low, int high)
{
    // Base case: a single element (or empty range) is already sorted
    if (low < high)
    {
        // Find the middle index to divide the array into two halves
        int mid = low + (high - low) / 2;

        // Recursively sort the left half
        mergeSort(arr, low, mid);

        // Recursively sort the right half
        mergeSort(arr, mid + 1, high);

        // Merge the two sorted halves into one sorted section
        merge(arr, low, mid, high);
    }
}

// Main function
int main()
{
    int n, i;

    // Read the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Ensure the array size is valid
    if (n <= 0)
    {
        printf("Invalid array size.\n");
        return 1;
    }

    int arr[n]; // Declare an array of n elements

    // Read array elements from the user
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Call mergeSort for the entire array
    mergeSort(arr, 0, n - 1);

    // Display the sorted array
    printf("Sorted array: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0; // End the program successfully
}
