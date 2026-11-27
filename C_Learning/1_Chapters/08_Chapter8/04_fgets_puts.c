#include <stdio.h>

int main(){
    char st[50];

    printf("Enter a sentence: ");
    fgets(st, 50, stdin);

    printf("%s", st);
    puts(st);
    return 0;
}
