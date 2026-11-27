#include <stdio.h>
#include <string.h>

struct employee{
    int code;
    float salary;
    char name[10];
};

int main(){
    struct employee e[3];

    for(int i = 0; i < 3; i++){
        printf("Enter code, salary and name of employee %d: ", i + 1);
        scanf("%d %f %s", &e[i].code, &e[i].salary, e[i].name);
    }

    printf("\n");
    for(int i = 0; i < 3; i++){
        printf("%d %.2f %s\n", e[i].code, e[i].salary, e[i].name);
    }
    return 0;
}
