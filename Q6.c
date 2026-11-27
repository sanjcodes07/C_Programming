#include <stdio.h>
struct Sensor {
    int id;
    float reading;
    char status[10];
};
int main() {
    struct Sensor s[5], *p;
    int i;
    for(i = 0; i < 5; i++) {
        printf("Enter ID, reading and status: ");
        scanf("%d %f %9s", &s[i].id,
              &s[i].reading, s[i].status);
    }
    p = s;
    printf("\\nSensor Details:\\n");
    for(i = 0; i < 5; i++) {
        printf("%d %.2f %s\\n",
               (p+i)->id, (p+i)->reading,
               (p+i)->status);
    }
    return 0;
}