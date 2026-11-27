#include <stdio.h>
#include <string.h>

int main(){
    char c = 'd';
    int found = 0;
    char str[] = "Harry";

    int len = strlen(str);
    for(int i = 0; i < len; i++){
        if(str[i] == c){
            found = 1;
            break;
        }
    }

    if(found){
        printf("Yes it contains %c\n", c);
    }
    else{
        printf("It does not contain %c\n", c);
    }
    return 0;
}
