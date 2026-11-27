#include <stdio.h>

struct student{
    int roll;
    float marks;
};

int main(){
    struct student s1 = {1, 88.5};
    struct student s2;
    FILE *fp;

    fp = fopen("student.bin", "wb");
    fwrite(&s1, sizeof(struct student), 1, fp);
    fclose(fp);

    fp = fopen("student.bin", "rb");
    fread(&s2, sizeof(struct student), 1, fp);
    fclose(fp);

    printf("%d %.1f\n", s2.roll, s2.marks);
    return 0;
}
