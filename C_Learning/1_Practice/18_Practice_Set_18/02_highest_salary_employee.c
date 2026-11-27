#include <stdio.h>

struct employee{
    char name[20];
    float salary;
};

int main(){
    struct employee e[4];
    int top = 0;

    for(int i = 0; i < 4; i++){
        printf("Enter name and salary of employee %d: ", i + 1);
        scanf("%s %f", e[i].name, &e[i].salary);
        if(e[i].salary > e[top].salary){
            top = i;
        }
    }

    printf("Highest paid: %s with %.2f\n", e[top].name, e[top].salary);
    return 0;
}
