#include <stdio.h>

int main(){
    int a = 1;
    char c = 'x';
    float f = 1.5;
    int *pi = &a;
    char *pc = &c;
    float *pf = &f;

    printf("%zu %zu %zu\n", sizeof(pi), sizeof(pc), sizeof(pf));
    printf("%zu %zu %zu\n", sizeof(*pi), sizeof(*pc), sizeof(*pf));
    return 0;
}
