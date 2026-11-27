#include <stdio.h>

int main(){
    FILE *ptr;
    int ch;

    ptr = fopen("harry.txt", "r");
    if(ptr == NULL){
        printf("Could not open file\n");
        return 1;
    }

    while((ch = fgetc(ptr)) != EOF){
        printf("%c", ch);
    }

    fclose(ptr);
    return 0;
}
