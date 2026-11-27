#include <stdio.h>

struct point{
    int x;
    int y;
};

void moveRight(struct point *p, int steps){
    p->x = p->x + steps;
}

int main(){
    struct point a = {2, 3};

    printf("before: (%d, %d)\n", a.x, a.y);
    moveRight(&a, 5);
    printf("after : (%d, %d)\n", a.x, a.y);
    return 0;
}
