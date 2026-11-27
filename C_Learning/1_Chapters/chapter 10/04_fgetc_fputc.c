#include <stdio.h>

int main(){
    FILE *ptr;
    char c;

    ptr = fopen("letters.txt", "w");
    fputc('a', ptr);
    fputc('b', ptr);
    fputc('c', ptr);
    fclose(ptr);

    ptr = fopen("letters.txt", "r");
    c = fgetc(ptr);
    printf("%c\n", c);
    c = fgetc(ptr);
    printf("%c\n", c);
    fclose(ptr);
    return 0;
}
