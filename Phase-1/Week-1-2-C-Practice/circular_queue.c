#include <stdio.h>

#define SIZE 5

int queue[SIZE];

int front = 0;
int rear = -1;
int count = 0;

// Insert element
void insert(int value)
{
    if (count == SIZE)
    {
        printf("Queue is Full!\n");
        return;
    }

    rear = (rear + 1) % SIZE;

    queue[rear] = value;

    count++;

    printf("%d inserted\n", value);
}

// Remove element
int remove_element(void)
{
    if (count == 0)
    {
        printf("Queue is Empty!\n");
        return -1;
    }

    int value = queue[front];

    front = (front + 1) % SIZE;

    count--;

    return value;
}

// Display queue
void display(void)
{
    if (count == 0)
    {
        printf("Queue is Empty!\n");
        return;
    }

    printf("Queue: ");

    for (int i = 0; i < count; i++)
    {
        printf("%d ", queue[(front + i) % SIZE]);
    }

    printf("\n");
}

int main(void)
{
    insert(10);
    insert(20);
    insert(30);
    insert(40);

    display();

    printf("Removed: %d\n", remove_element());

    display();

    insert(50);
    insert(60);

    display();

    return 0;
}
