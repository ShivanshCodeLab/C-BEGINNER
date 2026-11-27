#include <stdio.h>

struct employee{
    int code;
    float salary;
    char name[10];
};

int main(){
    struct employee e1 = {56, 20000, "Riya"};
    struct employee *ptr = &e1;

    printf("%d\n", (*ptr).code);
    printf("%d\n", ptr->code);
    printf("%.0f\n", ptr->salary);
    printf("%s\n", ptr->name);
    return 0;
}
