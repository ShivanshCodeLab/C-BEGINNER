#include <stdio.h>
#include <string.h>

int main(){
    char c = 'r';
    int count = 0;
    char str[] = "Harry";

    int len = strlen(str);
    for(int i = 0; i < len; i++){
        if(str[i] == c){
            count++;
        }
    }

    printf("%c appears %d times\n", c, count);
    return 0;
}
