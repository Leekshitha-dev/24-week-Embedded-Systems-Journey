#include <stdio.h>
#include <string.h>

int main(void)
{
    char command[20];

    printf("Enter command: ");
    scanf("%19s", command);

    if (strcmp(command, "ON") == 0)
    {
        printf("LED is ON\n");
    }
    else if (strcmp(command, "OFF") == 0)
    {
        printf("LED is OFF\n");
    }
    else
    {
        printf("Invalid command\n");
    }

    return 0;
}
