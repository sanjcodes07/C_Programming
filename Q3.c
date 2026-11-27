
#include <stdio.h>

float calculateAverage(int marks[], int *total)
{
    int i;
    *total = 0;

    for(i = 0; i < 5; i++)
    {
        *total = *total + marks[i];
    }

    return (float)*total / 5;
}

int main()
{
    int marks[5], total, i;
    float avg;

    printf("Enter marks of 5 subjects:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
    }

    avg = calculateAverage(marks, &total);

    printf("Total Marks = %d\n", total);
    printf("Average Marks = %.2f\n", avg);

    if(avg >= 75)
    {
        printf("Result: Distinction");
    }
    else if(avg >= 60)
    {
        printf("Result: First Class");
    }
    else if(avg >= 40)
    {
        printf("Result: Pass");
    }
    else
    {
        printf("Result: Fail");
    }

    return 0;
}
