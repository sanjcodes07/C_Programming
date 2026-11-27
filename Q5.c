
#include <stdio.h>

float calculateAverage(float reading[],
                       float *sum)
{
    int i;

    *sum = 0;

    for(i = 0; i < 5; i++)
    {
        *sum = *sum + reading[i];
    }

    return *sum / 5;
}

int main()
{
    float reading[5], sum, avg;
    float threshold = 30;
    int i;

    printf("Enter 5 sensor readings:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%f", &reading[i]);
    }

    avg = calculateAverage(reading, &sum);

    printf("Sum = %.2f\n", sum);
    printf("Average = %.2f\n", avg);

    if(avg >= threshold)
    {
        printf("Status: Above Threshold");
    }
    else
    {
        printf("Status: Below Threshold");
    }

    return 0;
}
