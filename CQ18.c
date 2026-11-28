
#include <stdio.h>
#include <string.h>

struct Logger
{
    char name[50];
    char command[20];
    int active;
};

int main()
{
    struct Logger l;

    printf("Enter student name: ");
    scanf(" %[^\n]", l.name);

    printf("Enter command (START/STOP): ");
    scanf("%19s", l.command);

    switch(l.command[0])
    {
        case 'S':
            if(strcmp(l.command, "START") == 0)
                l.active = 1;

            else if(strcmp(l.command, "STOP") == 0)
                l.active = 0;

            else
            {
                printf("Invalid Command");
                return 0;
            }
            break;

        default:
            printf("Invalid Command");
            return 0;
    }

    printf("\n===== COMMAND STATUS =====\n");
    printf("Student Name: %s\n", l.name);
    printf("Command: %s\n", l.command);
    printf("Active Flag: %d\n", l.active);

    return 0;
}
