#include <stdio.h>

int main(){
    FILE *fptr;
    int num = 432;

    fptr = fopen("output.txt", "w");
    fprintf(fptr, "The number is: %d\n", num);
    fclose(fptr);

    fptr = fopen("output.txt", "a");
    fprintf(fptr, "this line is appended\n");
    fclose(fptr);
    return 0;
}
