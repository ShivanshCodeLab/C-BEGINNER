#include <stdio.h>

void counter(){
    static int count = 0;
    int normal = 0;
    count++;
    normal++;
    printf("static = %d, normal = %d\n", count, normal);
}

int main(){
    counter();
    counter();
    counter();
    return 0;
}
