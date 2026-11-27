#include <stdio.h>
#define SQUARE(x) ((x) * (x))
#define BIGGER(a, b) ((a) > (b) ? (a) : (b))

int main(){
    printf("%d\n", SQUARE(5));
    printf("%d\n", SQUARE(2 + 3));
    printf("%d\n", BIGGER(10, 25));
    return 0;
}
