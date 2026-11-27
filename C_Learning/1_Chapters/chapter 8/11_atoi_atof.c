#include <stdio.h>
#include <stdlib.h>

int main(){
    char s1[] = "1234";
    char s2[] = "56.78";

    int a = atoi(s1);
    double b = atof(s2);

    printf("%d\n", a + 1);
    printf("%.2f\n", b + 1);
    return 0;
}
