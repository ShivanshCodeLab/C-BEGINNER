#include <stdio.h>
#include <string.h>

int main(){
    char str[200], longest[50] = "";
    char word[50];
    int pos = 0, n;

    printf("Enter a sentence: ");
    fgets(str, 200, stdin);

    while(sscanf(str + pos, "%49s%n", word, &n) == 1){
        if(strlen(word) > strlen(longest)){
            strcpy(longest, word);
        }
        pos += n;
    }

    printf("Longest word: %s\n", longest);
    return 0;
}
