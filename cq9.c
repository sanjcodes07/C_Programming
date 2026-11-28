
#include <stdio.h>
#include <string.h>

int main()
{
    char command[20];
    int count, i;

    printf("Enter command (START/STOP): ");
    scanf("%19s", command);

    printf("Enter pulse count: ");
    scanf("%d", &count);

    switch(command[0])
    {
        case 'S':
            if(strcmp(command, "START") == 0)
            {
                count = count * 2;

                printf("Total pulses: %d\n", count);

                for(i = 1; i <= count; i++)
                    printf("PWM Pulse %d: ON-OFF\n", i);
            }
            else if(strcmp(command, "STOP") == 0)
                printf("PWM Stopped");
            else
                printf("Invalid Command");
            break;

        default:
            printf("Invalid Command");
    }

    return 0;
}
