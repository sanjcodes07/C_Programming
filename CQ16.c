
#include <stdio.h>

struct Student
{
    char name[50];
    int sensor[4];
    float average;
};

float calculateAverage(int a[])
{
    int i, sum = 0;

    for(i = 0; i < 4; i++)
    {
        sum = sum + a[i];
    }

    return sum / 4.0;
}

int main()
{
    struct Student s;
    int i;

    printf("Enter student name: ");
    scanf(" %[^\n]", s.name);

    printf("Enter 4 sensor readings:\n");

    for(i = 0; i < 4; i++)
    {
        scanf("%d", &s.sensor[i]);
    }

    s.average = calculateAverage(s.sensor);

    printf("\n===== STUDENT REPORT =====\n");
    printf("Name: %s\n", s.name);

    for(i = 0; i < 4; i++)
    {
        printf("Sensor %d: %d\n", i + 1,
               s.sensor[i]);
    }

    printf("Average: %.2f\n", s.average);

    return 0;
}
