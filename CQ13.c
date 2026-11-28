
#include <stdio.h>

struct Sensor
{
    int reading[5];
    float average;
};

float calculateAverage(int a[])
{
    int i, sum = 0;

    for(i = 0; i < 5; i++)
    {
        sum = sum + a[i];
    }

    return sum / 5.0;
}

int main()
{
    struct Sensor s;
    int i;

    printf("Enter 5 sensor readings:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &s.reading[i]);
    }

    s.average = calculateAverage(s.reading);

    printf("\nSensor Readings:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", s.reading[i]);
    }

    printf("\nAverage = %.2f", s.average);

    return 0;
}
