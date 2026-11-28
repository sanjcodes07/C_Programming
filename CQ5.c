
#include <stdio.h>
#include <string.h>

int main()
{
    char command[20];
    int sensor1, sensor2, result = 0;

    printf("Enter first sensor value: ");
    scanf("%d", &sensor1);

    printf("Enter second sensor value: ");
    scanf("%d", &sensor2);

    printf("Enter command (START/STOP): ");
    scanf("%19s", command);

    switch(command[0])
    {
        case 'S':
            if(strcmp(command, "START") == 0)
                result = sensor1 + sensor2;
            else if(strcmp(command, "STOP") == 0)
                result = 0;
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

    printf("Result = %d", result);

    return 0;
}
