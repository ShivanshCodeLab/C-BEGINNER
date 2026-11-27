#include <stdio.h>

int main(){
    char str[200];
    int words = 0, inWord = 0;

    printf("Enter a sentence: ");
    fgets(str, 200, stdin);

    for(int i = 0; str[i] != '\0'; i++){
        if(str[i] == ' ' || str[i] == '\n' || str[i] == '\t'){
            inWord = 0;
        }
        else if(inWord == 0){
            inWord = 1;
            words++;
        }
    }

    printf("Words: %d\n", words);
    return 0;
}
