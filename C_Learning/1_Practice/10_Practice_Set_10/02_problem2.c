#include <stdio.h>

int main(){
    FILE *fptr;
    int num = 4;

    fptr = fopen("table.txt", "w");
    for(int i = 0; i < 10; i++){
        fprintf(fptr, "%d\n", num * (i + 1));
    }

    fclose(fptr);
    return 0;
}
