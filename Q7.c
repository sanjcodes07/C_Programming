#include <stdio.h>
struct Student {
    int roll;
    char name[30];
    float marks;
};
int main() {
    struct Student s[5], *p;
    int i;

    for(i = 0; i < 5; i++) {
        printf("Enter roll, name and marks: ");
        scanf("%d %29s %f", &s[i].roll,
              s[i].name, &s[i].marks);
    }
    p = s;
       printf("\\nStudent Details:\\n");
    for(i = 0; i < 5; i++) {
        printf("%d %s %.2f\\n",
               (p+i)->roll, (p+i)->name,
               (p+i)->marks);
    }
    return 0;
}