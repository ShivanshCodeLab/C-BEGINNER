#include <stdio.h>

int main(){
    char buffer[50];
    int a = 25;
    float b = 3.5;

    sprintf(buffer, "a = %d and b = %.1f", a, b);
    printf("%s\n", buffer);

    int x, y;
    sscanf("10 20", "%d %d", &x, &y);
    printf("%d\n", x + y);
    return 0;
}
