#include <stdio.h>

int main(){
    FILE *fp;
    int ch, lines = 0, chars = 0;

    fp = fopen("harry.txt", "r");
    if(fp == NULL){
        printf("harry.txt not found\n");
        return 1;
    }

    while((ch = fgetc(fp)) != EOF){
        chars++;
        if(ch == '\n'){
            lines++;
        }
    }
    fclose(fp);

    printf("Lines: %d\nCharacters: %d\n", lines, chars);
    return 0;
}
