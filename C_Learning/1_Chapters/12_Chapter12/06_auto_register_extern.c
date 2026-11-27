#include <stdio.h>

int total = 50;

int main(){
    extern int total;
    auto int a = 5;
    register int i;

    for(i = 0; i < 3; i++){
        a = a + i;
    }

    printf("%d %d\n", a, total);
    return 0;
}
