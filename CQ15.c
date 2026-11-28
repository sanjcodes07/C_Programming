
#include <stdio.h>

struct PWM
{
    int sensorValue;
    int dutyCycle;
};

int main()
{
    struct PWM p;
    int threshold, i;

    printf("Enter sensor value: ");
    scanf("%d", &p.sensorValue);

    printf("Enter threshold: ");
    scanf("%d", &threshold);

    if(p.sensorValue > threshold)
        p.dutyCycle = 80;
    else
        p.dutyCycle = 0;

    printf("\nSensor Value: %d\n", p.sensorValue);
    printf("Duty Cycle: %d%%\n", p.dutyCycle);

    if(p.dutyCycle == 80)
    {
        for(i = 1; i <= 5; i++)
        {
            printf("PWM Pulse %d: ON\n", i);
            printf("PWM Pulse %d: OFF\n", i);
        }
    }
    else
    {
        printf("PWM is OFF");
    }

    return 0;
}
