#include <stdio.h>

int main(){
    FILE *ptr;
    char line[100];

    ptr = fopen("notes.txt", "r");
    if(ptr == NULL){
        printf("Could not open file\n");
        return 1;
    }

    while(fgets(line, 100, ptr) != NULL){
        printf("%s", line);
    }
    fclose(ptr);

    ptr = fopen("copy_of_notes.txt", "w");
    fputs("first line\n", ptr);
    fputs("second line\n", ptr);
    fclose(ptr);
    return 0;
}
