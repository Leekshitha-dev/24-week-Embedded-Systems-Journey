#include <stdio.h>

#define SIZE 5

int buffer[SIZE];

int head = 0;
int tail = 0;
int count = 0;

void insert(int value)
{
    if (count == SIZE)
    {
        printf("Buffer Full!\n");
        return;
    }

    buffer[tail] = value;
    tail = (tail + 1) % SIZE;
    count++;
}

int remove_element(void)
{
    if (count == 0)
    {
        printf("Buffer Empty!\n");
        return -1;
    }

    int value = buffer[head];
    head = (head + 1) % SIZE;
    count--;

    return value;
}

void display(void)
{
    printf("Buffer: ");

    for (int i = 0; i < count; i++)
    {
        printf("%d ", buffer[(head + i) % SIZE]);
    }

    printf("\n");
}

int main(void)
{
    insert(10);
    insert(20);
    insert(30);

    display();

    printf("Removed: %d\n", remove_element());

    display();

    return 0;
}
