#include <stdio.h>
#include <string.h>

void rev(char s[], int start, int end){
    if(start >= end){
        return;
    }
    char t = s[start];
    s[start] = s[end];
    s[end] = t;
    rev(s, start + 1, end - 1);
}

int main(){
    char s[100];
    printf("Enter a word: ");
    scanf("%s", s);
    rev(s, 0, strlen(s) - 1);
    printf("%s\n", s);
    return 0;
}
