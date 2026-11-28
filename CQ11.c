
#include <stdio.h>

struct Student
{
    char name[50];
    int sensor1, sensor2, sum;
};

int main()
{
    struct Student s;

    printf("Enter student name: ");
    scanf(" %[^\n]", s.name);

    printf("Enter sensor 1 reading: ");
    scanf("%d", &s.sensor1);

    printf("Enter sensor 2 reading: ");
    scanf("%d", &s.sensor2);

    s.sum = s.sensor1 + s.sensor2;

    printf("\n--- Student Report ---\n");
    printf("Name: %s\n", s.name);
    printf("Sensor 1: %d\n", s.sensor1);
    printf("Sensor 2: %d\n", s.sensor2);
    printf("Sum: %d\n", s.sum);

    return 0;
}
