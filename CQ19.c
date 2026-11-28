
#include <stdio.h>

struct Sensor
{
    float temperature;
    int mode;
};

int main()
{
    struct Sensor s;

    printf("Enter temperature: ");
    scanf("%f", &s.temperature);

    if(s.temperature > 60)
        s.mode = 2;
    else
        s.mode = 1;

    switch(s.mode)
    {
        case 1:
            printf("Mode: Normal");
            printf("\nTemperature is Safe");
            break;

        case 2:
            printf("Mode: Error");
            printf("\nSensor Fault Detected!");
            break;

        default:
            printf("Invalid Mode");
    }

    return 0;
}
