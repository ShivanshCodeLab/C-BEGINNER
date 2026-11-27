#include <stdio.h>
#include <string.h>

int main(){
    char text[] = "learning c is fun";
    char part[10];

    strncpy(part, text, 8);
    part[8] = '\0';
    printf("%s\n", part);

    char *p = strchr(text, 'c');
    if(p != NULL){
        printf("first c is at index %ld\n", p - text);
    }

    char *q = strstr(text, "fun");
    if(q != NULL){
        printf("fun starts at index %ld\n", q - text);
    }
    return 0;
}
