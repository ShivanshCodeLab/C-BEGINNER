#include <stdio.h>

int main(){
    FILE *fp = fopen("temp.txt", "w");
    fprintf(fp, "temporary data");
    fclose(fp);

    if(rename("temp.txt", "renamed.txt") == 0){
        printf("File renamed\n");
    }

    if(remove("renamed.txt") == 0){
        printf("File deleted\n");
    }
    return 0;
}
