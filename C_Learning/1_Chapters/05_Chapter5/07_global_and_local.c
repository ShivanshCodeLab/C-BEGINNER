#include <stdio.h>

int count = 100;

void show(){
    int count = 5;
    printf("local count = %d\n", count);
}

int main(){
    printf("global count = %d\n", count);
    show();
    printf("global count again = %d\n", count);
    return 0;
}
