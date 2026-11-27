#include <stdio.h>

int main(){
    FILE *src, *dest;
    int ch;

    src = fopen("source.txt", "r");
    if(src == NULL){
        printf("source.txt not found\n");
        return 1;
    }
    dest = fopen("destination.txt", "w");

    while((ch = fgetc(src)) != EOF){
        fputc(ch, dest);
    }

    fclose(src);
    fclose(dest);
    printf("File copied\n");
    return 0;
}
