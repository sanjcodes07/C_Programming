
#include <stdio.h>

int main()
{
    char name[50];
    int mode, duty = 0, i;

    printf("Enter student name: ");
    scanf(" %[^\n]", name);

    printf("Enter mode (1-Idle, 2-Active, 3-Error): ");
    scanf("%d", &mode);

    switch(mode)
    {
        case 1:
            duty = 0;
            printf("Mode: Idle\n");
            break;

        case 2:
            duty = 80;
            printf("Mode: Active\n");
            break;

        case 3:
            printf("Mode: Error\n");
            break;

        default:
            printf("Invalid Mode\n");
            return 0;
    }

    printf("Student: %s\n", name);
    printf("Duty Cycle: %d%%\n", duty);

    if(mode == 2)
    {
        for(i = 1; i <= 5; i++)
            printf("PWM Pulse %d: ON\n", i);
    }

    return 0;
}
