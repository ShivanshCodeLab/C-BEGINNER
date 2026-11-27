#include <stdio.h>

struct employee{
    int code;
    float salary;
    char name[10];
};

int main(){
    struct employee facebook[3];
    facebook[0].code = 100;
    facebook[1].code = 77;
    facebook[2].code = 12;

    for(int i = 0; i < 3; i++){
        printf("%d\n", facebook[i].code);
    }

    struct employee harry = {100, 71.22, "harry"};
    printf("%d %.2f %s\n", harry.code, harry.salary, harry.name);
    return 0;
}
