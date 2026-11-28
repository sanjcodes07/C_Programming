
#include <stdio.h>
#include <string.h>

int main()
{
    char command[20];
    int mode = 0, i;

    printf("Enter command (START/STOP): ");
    scanf("%19s", command);

    switch(command[0])
    {
        case 'S':
            if(strcmp(command, "START") == 0)
                mode = 1;
            else if(strcmp(command, "STOP") == 0)
                mode = 0;
            else
                mode = -1;
            break;

        default:
            mode = -1;
    }

    if(mode == 1)
    {
        printf("System Active\n");

        for(i = 1; i <= 5; i++)
        {
            printf("PWM Pulse %d: ON\n", i);
            printf("PWM Pulse %d: OFF\n", i);
        }
    }
    else if(mode == 0)
        printf("System Idle - PWM Stopped");
    else
        printf("Error: Invalid Command");

    return 0;
}
