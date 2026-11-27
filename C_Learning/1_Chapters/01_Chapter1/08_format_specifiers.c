#include <stdio.h>

int main(){
    int a = 25;
    float b = 3.14159;
    double c = 2.718281828;
    char d = 'Z';
    char name[] = "Aman";

    printf("%d\n", a);
    printf("%f\n", b);
    printf("%.2f\n", b);
    printf("%lf\n", c);
    printf("%c\n", d);
    printf("%s\n", name);
    printf("%x\n", 255);
    printf("%o\n", 8);
    printf("%5d|\n", a);
    printf("%-5d|\n", a);
    return 0;
}
