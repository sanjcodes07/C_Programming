
#include <stdio.h>

float findMinimum(float a[])
{
    int i;
    float min = a[0];

    for(i = 1; i < 5; i++)
    {
        if(a[i] < min)
        {
            min = a[i];
        }
    }

    return min;
}

int main()
{
    float distance[5], min;
    int i;

    printf("Enter 5 distance readings:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%f", &distance[i]);
    }

    min = findMinimum(distance);

    printf("Minimum Distance = %.2f cm\n", min);

    if(min < 10)
    {
        printf("Obstacle Detected");
    }
    else if(min <= 30)
    {
        printf("Warning");
    }
    else
    {
        printf("Safe");
    }

    return 0;
}
