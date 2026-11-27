#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    char *s = (char*) malloc(20 * sizeof(char));

    strcpy(s, "dynamic");
    printf("%s\n", s);

    s = (char*) realloc(s, 40);
    strcat(s, " string");
    printf("%s\n", s);

    free(s);
    return 0;
}
