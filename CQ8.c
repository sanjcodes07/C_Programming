
#include <stdio.h>
#include <string.h>

int main()
{
    char name[50], command[20];
    int battery;

    printf("Enter student name: ");
    scanf(" %[^\n]", name);

    printf("Enter command (START/STOP): ");
    scanf("%19s", command);

    printf("Enter battery level: ");
    scanf("%d", &battery);

    printf("\nStudent: %s\n", name);

    switch(command[0])
    {
        case 'S':
            if(strcmp(command, "START") == 0)
            {
                if(battery < 20)
                    printf("Low Battery");
                else
                    printf("Battery Normal");
            }
            else if(strcmp(command, "STOP") == 0)
                printf("System Stopped");
            else
                printf("Invalid Command");
            break;

        default:
            printf("Invalid Command");
    }

    return 0;
}
