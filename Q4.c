
#include <stdio.h>

float calculateAverage(float voltage[])
{
    int i;
    float sum = 0;

    for(i = 0; i < 5; i++)
    {
        sum = sum + voltage[i];
    }

    return sum / 5;
}

int main()
{
    float voltage[5], avg;
    int i;

    printf("Enter 5 battery voltage readings:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%f", &voltage[i]);
    }

    avg = calculateAverage(voltage);

    printf("Average Voltage = %.2f V\n", avg);

    if(avg > 12)
    {
        printf("Battery Status: Fully Charged");
    }
    else if(avg >= 10)
    {
        printf("Battery Status: Normal");
    }
    else
    {
        printf("Battery Status: Low Battery");
    }

    return 0;
}
