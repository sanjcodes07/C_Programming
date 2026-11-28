
#include <stdio.h>
#include <string.h>

struct Controller
{
    char command[20];
    char mode[20];
    char status[20];
};

int main()
{
    struct Controller c;

    printf("Enter command (START/STOP): ");
    scanf("%19s", c.command);

    switch(c.command[0])
    {
        case 'S':
            if(strcmp(c.command, "START") == 0)
            {
                strcpy(c.mode, "Active");
                strcpy(c.status, "Running");
            }
            else if(strcmp(c.command, "STOP") == 0)
            {
                strcpy(c.mode, "Idle");
                strcpy(c.status, "Stopped");
            }
            else
            {
                strcpy(c.mode, "Error");
                strcpy(c.status, "Invalid");
            }
            break;

        default:
            strcpy(c.mode, "Error");
            strcpy(c.status, "Invalid");
    }

    printf("\n--- Controller Data ---\n");
    printf("Command: %s\n", c.command);
    printf("Mode: %s\n", c.mode);
    printf("Status: %s\n", c.status);

    return 0;
}
