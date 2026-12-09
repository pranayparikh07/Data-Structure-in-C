
#include <stdio.h>

#define MAX 10

int deque[MAX];
int front = -1, rear = -1;

// Insert an item at the rear end of deque
void insertRear(int item)
{
    if ((front == 0 && rear == MAX - 1) ||
        (front == rear + 1))
    {
        printf("Deque is Full!\n");
        return;
    }

    if (front == -1)
        front = rear = 0;
    else if (rear == MAX - 1)
        rear = 0;
    else
        rear++;

    deque[rear] = item;
}

// Insert an item at the front end of deque
void insertFront(int item)
{
    if ((front == 0 && rear == MAX - 1) ||
        (front == rear + 1))
    {
        printf("Deque is Full!\n");
        return;
    }

    if (front == -1)
        front = rear = 0;
    else if (front == 0)
        front = MAX - 1;
    else
        front--;

    deque[front] = item;
}

// Remove an item from the rear end of deque
int deleteRear()
{
    int item;

    if (front == -1)
    {
        printf("Deque is Empty!\n");
        return -1;
    }

    item = deque[rear];

    if (front == rear)
        front = rear = -1;
    else if (rear == 0)
        rear = MAX - 1;
    else
        rear--;

    return item;
}

// Remove an item from the front end of deque
int deleteFront()
{
    int item;

    if (front == -1)
    {
        printf("Deque is Empty!\n");
        return -1;
    }

    item = deque[front];

    if (front == rear)
        front = rear = -1;
    else if (front == MAX - 1)
        front = 0;
    else
        front++;

    return item;
}

// Display deque elements
void display()
{
    int i;

    if (front == -1)
    {
        printf("Basket is Empty\n");
        return;
    }

    printf("Basket: ");

    i = front;

    while (1)
    {
        printf("%c ", deque[i]);

        if (i == rear)
            break;

        i = (i + 1) % MAX;
    }

    printf("\n");
}

// Calculate the total bill
int getPrice(char item)
{
    switch (item)
    {
        case 'a': return 5;
        case 'b': return 10;
        case 'c': return 7;
        case 'd': return 6;
        case 'e': return 8;
        case 'f': return 10;
        default: return 0;
    }
}

int main()
{
    int total = 0;
    int removed;

    printf("Meena's Virtual Shopping Basket\n\n");

    // Step 1: Put item 'a'
    insertRear('a');
    display();

    // Step 2: Put item 'b'
    insertRear('b');
    display();

    // Step 3: Remove item 'b' from rear
    removed = deleteRear();
    printf("Removed item: %c\n", removed);
    display();

    // Step 4: Put item 'c'
    insertRear('c');
    display();

    // Step 5: Put item 'd'
    insertRear('d');
    display();

    // Step 6: Remove item 'd' from rear
    removed = deleteRear();
    printf("Removed item: %c\n", removed);
    display();

    // Step 7: Put item 'e'
    insertRear('e');
    display();

    // Step 8: Put item 'f'
    insertRear('f');
    display();

    // Print final basket in FIFO order
    printf("\nFinal Shopping Basket (FIFO Order): ");

    int i = front;

    while (1)
    {
        printf("%c ", deque[i]);

        // Calculate the price of each item
        total += getPrice(deque[i]);

        if (i == rear)
            break;

        i = (i + 1) % MAX;
    }

    printf("\nTotal Bill: Rs. %d\n", total);

    return 0;
}
