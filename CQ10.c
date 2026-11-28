
#include <stdio.h>

float average(int a[])
{
    int i, sum = 0;

    for(i = 0; i < 5; i++)
        sum += a[i];

    return sum / 5.0;
}

int main()
{
    int sensor[5], i, mode;
    float avg;

    printf("Enter 5 sensor readings:\n");

    for(i = 0; i < 5; i++)
        scanf("%d", &sensor[i]);

    avg = average(sensor);

    printf("Average = %.2f\n", avg);

    if(avg < 20)
        mode = 1;
    else if(avg <= 70)
        mode = 2;
    else
        mode = 3;

    switch(mode)
    {
        case 1:
            printf("Mode: Idle");
            break;

        case 2:
            printf("Mode: Active");
            break;

        case 3:
            printf("Mode: Error");
            break;
    }

    return 0;
}
