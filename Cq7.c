
#include <stdio.h>

int main()
{
    char name[50];
    float temperature;
    int mode;

    printf("Enter student name: ");
    scanf(" %[^\n]", name);

    printf("Enter temperature: ");
    scanf("%f", &temperature);

    if(temperature < 20)
        mode = 1;
    else if(temperature <= 70)
        mode = 2;
    else
        mode = 3;

    printf("\nStudent: %s\n", name);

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
