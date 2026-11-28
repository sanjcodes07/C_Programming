
#include <stdio.h>
#include <string.h>

float average(int a[])
{
    int i, sum = 0;

    for(i = 0; i < 4; i++)
        sum = sum + a[i];

    return sum / 4.0;
}

int main()
{
    char command[20];
    int sensor[4], i;

    printf("Enter command (START/STOP): ");
    scanf("%19s", command);

    switch(command[0])
    {
        case 'S':
            if(strcmp(command, "START") == 0)
            {
                printf("Enter 4 sensor readings:\n");

                for(i = 0; i < 4; i++)
                    scanf("%d", &sensor[i]);

                printf("Average = %.2f",
                       average(sensor));
            }
            else if(strcmp(command, "STOP") == 0)
                printf("System Idle");
            else
                printf("Invalid Command");
            break;

        default:
            printf("Invalid Command");
    }

    return 0;
}
