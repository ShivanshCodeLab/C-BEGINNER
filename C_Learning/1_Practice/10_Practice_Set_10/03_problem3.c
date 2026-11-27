#include <stdio.h>

int main(){
    FILE *ptr, *ptr2;
    int ch;

    ptr = fopen("harry.txt", "r");
    ptr2 = fopen("harry3.txt", "w");
    if(ptr == NULL || ptr2 == NULL){
        printf("could not open files\n");
        return 1;
    }

    while((ch = fgetc(ptr)) != EOF){
        fputc(ch, ptr2);
        fputc(ch, ptr2);
        printf("%c", ch);
    }

    fclose(ptr);
    fclose(ptr2);
    return 0;
}
