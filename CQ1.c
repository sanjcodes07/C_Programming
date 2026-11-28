
#include <stdio.h>
#include <string.h>

int main()
{
    char name[50], command[20];

    printf("Enter student name: ");
    scanf(" %[^\n]", name);

    printf("Enter command (START/STOP): ");
    scanf("%19s", command);

    printf("\nStudent Name: %s\n", name);

    switch(command[0])
    {
        case 'S':
            if(strcmp(command, "START") == 0)
                printf("System Mode: Active");
            else if(strcmp(command, "STOP") == 0)
                printf("System Mode: Idle");
            else
                printf("System Mode: Error");
            break;

        default:
            printf("System Mode: Error");
    }

    return 0;
}
