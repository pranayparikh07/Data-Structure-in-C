
#include <stdio.h>

#define SIZE 10

// Structure to store key-value pairs
typedef struct
{
    int key;
    int value;
} KeyValuePair;

// Structure of hash table
typedef struct
{
    KeyValuePair data[SIZE];
    int size;
} HashTable;

// Hash function
int hash(int key)
{
    return key % SIZE;
}

// Function to insert an element
void insert(HashTable *table, int key, int value)
{
    int index = hash(key);
    int start = index;

    // Linear probing to find an empty position
    while (table->data[index].key != -1)
    {
        index = (index + 1) % SIZE;

        // Check if hash table is full
        if (index == start)
        {
            printf("Hash table is full!\n");
            return;
        }
    }

    // Insert key and value
    table->data[index].key = key;
    table->data[index].value = value;
    table->size++;

    printf("Inserted key %d at index %d\n", key, index);
}

// Function to display hash table
void display(HashTable *table)
{
    printf("\nHash Table:\n");
    printf("Index\tKey\tValue\n");

    for (int i = 0; i < SIZE; i++)
    {
        printf("%d\t", i);

        if (table->data[i].key == -1)
            printf("Empty\n");
        else
            printf("%d\t%d\n",
                   table->data[i].key,
                   table->data[i].value);
    }
}

int main()
{
    HashTable table;

    // Initialize hash table
    table.size = 0;

    for (int i = 0; i < SIZE; i++)
    {
        table.data[i].key = -1;
        table.data[i].value = -1;
    }

    // Insert elements
    insert(&table, 12, 100);
    insert(&table, 22, 200);
    insert(&table, 32, 300);
    insert(&table, 15, 400);
    insert(&table, 25, 500);

    // Display hash table
    display(&table);

    return 0;
}
