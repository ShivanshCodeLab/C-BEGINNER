#include <stdio.h>
#define PI 3.14159
#define MAX 100
#define GREETING "Hello everyone"

int main(){
    float r = 2;
    printf("%s\n", GREETING);
    printf("Area is %.2f\n", PI * r * r);
    printf("Max is %d\n", MAX);
    return 0;
}
