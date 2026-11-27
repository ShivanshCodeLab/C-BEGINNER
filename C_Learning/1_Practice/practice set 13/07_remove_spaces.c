#include <stdio.h>

int main(){
    char str[100], out[100];
    int k = 0;

    printf("Enter a sentence: ");
    fgets(str, 100, stdin);

    for(int i = 0; str[i] != '\0'; i++){
        if(str[i] != ' ' && str[i] != '\n'){
            out[k++] = str[i];
        }
    }
    out[k] = '\0';

    printf("%s\n", out);
    return 0;
}
