
#include <stdio.h>
#include <string.h>

int main()
{
    char command[20];
    int sensorValue, mode;

    printf("Enter command (START/STOP): ");
    scanf("%19s", command);

    printf("Enter sensor value: ");
    scanf("%d", &sensorValue);

    switch(command[0])
    {
        case 'S':
            if(strcmp(command, "STOP") == 0)
                mode = 3;
            else if(strcmp(command, "START") == 0)
            {
                if(sensorValue > 80)
                    mode = 3;
                else
                    mode = 2;
            }
            else
                mode = 3;
            break;

        default:
            mode = 3;
    }

    switch(mode)
    {
        case 2:
            printf("System Mode: Active");
            break;

        case 3:
            printf("System Mode: Error");
            break;
    }

    return 0;
}
