#include <stdio.h>

struct student{
    char name[20];
    int marks;
};

int main(){
    struct student s[5] = {
        {"Aman", 72}, {"Riya", 91}, {"Kabir", 58}, {"Sneha", 85}, {"Dev", 66}
    };

    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 4 - i; j++){
            if(s[j].marks < s[j + 1].marks){
                struct student t = s[j];
                s[j] = s[j + 1];
                s[j + 1] = t;
            }
        }
    }

    for(int i = 0; i < 5; i++){
        printf("%d. %s - %d\n", i + 1, s[i].name, s[i].marks);
    }
    return 0;
}
