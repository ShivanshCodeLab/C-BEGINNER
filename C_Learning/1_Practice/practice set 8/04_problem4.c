#include <stdio.h>

int mystrlen(char str[]){
    int i = 0;
    while(str[i] != '\0'){
        i++;
    }
    return i;
}

void mystrcpy(char target[], char source[]){
    int n = mystrlen(source);
    for(int i = 0; i < n; i++){
        target[i] = source[i];
    }
    target[n] = '\0';
}

int main(){
    char source[] = "harry";
    char target[30];

    mystrcpy(target, source);
    printf("%s %s\n", source, target);
    return 0;
}
