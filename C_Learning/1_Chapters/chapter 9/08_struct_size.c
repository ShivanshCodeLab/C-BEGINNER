#include <stdio.h>

struct a{
    char c;
    int i;
};

struct b{
    int i;
    char c;
    char d;
};

int main(){
    printf("size of struct a = %zu\n", sizeof(struct a));
    printf("size of struct b = %zu\n", sizeof(struct b));
    return 0;
}
