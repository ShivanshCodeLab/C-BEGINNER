#include <stdio.h>

int main(){
    char *s = "I am a string literal";
    char arr[] = "I am a char array";

    printf("%s\n", s);
    printf("%s\n", arr);

    arr[0] = 'i';
    printf("%s\n", arr);

    s = "now I point somewhere else";
    printf("%s\n", s);
    return 0;
}
