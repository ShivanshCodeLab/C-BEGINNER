#include <stdio.h>

int main(){
    FILE *ptr;
    ptr = fopen("nothere.txt", "r");

    if(ptr == NULL){
        printf("The file does not exist sorry!\n");
    }
    else{
        printf("File opened\n");
        fclose(ptr);
    }
    return 0;
}
