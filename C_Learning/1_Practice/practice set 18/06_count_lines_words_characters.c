#include <stdio.h>

int main(){
    FILE *fp = fopen("source.txt", "r");
    int ch, lines = 0, words = 0, chars = 0, inWord = 0;

    if(fp == NULL){
        printf("source.txt not found\n");
        return 1;
    }

    while((ch = fgetc(fp)) != EOF){
        chars++;
        if(ch == '\n'){
            lines++;
        }
        if(ch == ' ' || ch == '\n' || ch == '\t'){
            inWord = 0;
        }
        else if(inWord == 0){
            inWord = 1;
            words++;
        }
    }
    fclose(fp);

    printf("Lines: %d\nWords: %d\nCharacters: %d\n", lines, words, chars);
    return 0;
}
