#include <stdio.h>

// Function to calculate average
float calculateAverage(float temp[], int n)
{
    float sum = 0;

    for(int i = 0; i < n; i++)
    {
        sum = sum + temp[i];
    }

    return sum / n;
}

int main()
{
    float temp[5], avg;
    int i;

    // Accept temperature readings
    printf("Enter temperature readings of 5 sensors:\n");

    for(i = 0; i < 5; i++)
    {
        printf("Sensor %d: ", i + 1);
        scanf("%f", &temp[i]);
    }

    // Function call
    avg = calculateAverage(temp, 5);

    // Display average
    printf("\nAverage Temperature = %.2f C\n", avg);

    // Check temperature
    if(avg > 40)
    {
        printf("High Temperature");
    }
    else
    {
        printf("Normal Temperature");
    }

    return 0;
}