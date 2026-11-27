#include <stdio.h>

int main(){
    char st[] = {'h', 'e', 'l', 'l', 'o', '\0'};
    char st2[] = "world";

    printf("%s\n", st);
    printf("%s\n", st2);
    puts(st);
    puts(st2);
    return 0;
}
