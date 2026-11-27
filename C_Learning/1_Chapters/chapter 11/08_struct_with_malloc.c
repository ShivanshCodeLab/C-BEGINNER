#include <stdio.h>
#include <stdlib.h>

struct student{
    int roll;
    float marks;
};

int main(){
    int n = 3;
    struct student *s = (struct student*) malloc(n * sizeof(struct student));

    for(int i = 0; i < n; i++){
        s[i].roll = i + 1;
        s[i].marks = 70 + i * 5;
    }

    for(int i = 0; i < n; i++){
        printf("%d %.1f\n", s[i].roll, s[i].marks);
    }

    free(s);
    return 0;
}
