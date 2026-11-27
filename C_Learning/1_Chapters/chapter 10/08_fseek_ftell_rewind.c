#include <stdio.h>

int main(){
    FILE *fp = fopen("harry.txt", "r");
    if(fp == NULL){
        printf("Could not open file\n");
        return 1;
    }

    fseek(fp, 0, SEEK_END);
    long size = ftell(fp);
    printf("File size is %ld bytes\n", size);

    rewind(fp);
    printf("First char is %c\n", fgetc(fp));

    fseek(fp, 4, SEEK_SET);
    printf("Char at position 4 is %c\n", fgetc(fp));

    fclose(fp);
    return 0;
}
