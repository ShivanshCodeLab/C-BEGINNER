#include <stdio.h>

struct student{
    int roll;
    char name[20];
    float marks[3];
};

int main(){
    struct student s;
    float total = 0;

    printf("Enter roll and name: ");
    scanf("%d %s", &s.roll, s.name);

    for(int i = 0; i < 3; i++){
        printf("Enter marks %d: ", i + 1);
        scanf("%f", &s.marks[i]);
        total += s.marks[i];
    }

    printf("%s (roll %d) has average %.2f\n", s.name, s.roll, total / 3);
    return 0;
}
