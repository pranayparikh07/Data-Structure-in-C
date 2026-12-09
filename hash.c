
#include <stdio.h>

#define SIZE 10

int main()
{
    int hashTable[SIZE];
    int n, key, index, i;

    // Initialize all hash table positions to -1
    for (i = 0; i < SIZE; i++)
    {
        hashTable[i] = -1;
    }

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 1 || n > SIZE)
    {
        printf("Invalid number of elements!");
        return 0;
    }

    // Insert elements into the hash table
    for (i = 0; i < n; i++)
    {
        printf("Enter element: ");
        scanf("%d", &key);

        // Calculate hash index using division method
        index = key % SIZE;

        // Handle collision using linear probing
        while (hashTable[index] != -1)
        {
            index = (index + 1) % SIZE;
        }

        hashTable[index] = key;
    }

    // Display the hash table
    printf("\nHash Table:\n");
    printf("Index\tValue\n");

    for (i = 0; i < SIZE; i++)
    {
        printf("%d\t%d\n", i, hashTable[i]);
    }

    return 0;
}


