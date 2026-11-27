#include <stdio.h>

struct date{
    int dd;
    int mm;
    int yyyy;
};

struct student{
    int roll;
    char name[20];
    struct date dob;
};

int main(){
    struct student s = {12, "Kabir", {5, 11, 2004}};

    printf("%d %s\n", s.roll, s.name);
    printf("%d-%d-%d\n", s.dob.dd, s.dob.mm, s.dob.yyyy);
    return 0;
}
