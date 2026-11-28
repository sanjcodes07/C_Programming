
#include <stdio.h>

struct Sensor
{
    int sensorValue;
    int limit;
    int difference;
    char status[20];
};

int main()
{
    struct Sensor s;

    printf("Enter sensor value: ");
    scanf("%d", &s.sensorValue);

    printf("Enter limit: ");
    scanf("%d", &s.limit);

    s.difference = s.limit - s.sensorValue;

    if(s.sensorValue <= s.limit)
        sprintf(s.status, "Safe");
    else
        sprintf(s.status, "Danger");

    printf("\nSensor Value: %d", s.sensorValue);
    printf("\nLimit: %d", s.limit);
    printf("\nDifference: %d", s.difference);
    printf("\nStatus: %s", s.status);

    return 0;
}
