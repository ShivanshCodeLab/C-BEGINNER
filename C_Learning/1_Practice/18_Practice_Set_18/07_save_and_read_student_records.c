#include <stdio.h>

struct student{
    int roll;
    char name[20];
    float marks;
};

int main(){
    struct student s[3];
    FILE *fp;

    for(int i = 0; i < 3; i++){
        printf("Enter roll, name and marks: ");
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
    }

    fp = fopen("students.txt", "w");
    for(int i = 0; i < 3; i++){
        fprintf(fp, "%d %s %.2f\n", s[i].roll, s[i].name, s[i].marks);
    }
    fclose(fp);

    struct student t;
    fp = fopen("students.txt", "r");
    printf("\nRecords in file\n");
    while(fscanf(fp, "%d %s %f", &t.roll, t.name, &t.marks) == 3){
        printf("%d %s %.2f\n", t.roll, t.name, t.marks);
    }
    fclose(fp);
    return 0;
}
