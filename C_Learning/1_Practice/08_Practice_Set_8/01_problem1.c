#include <stdio.h>

int main(){
    char str[6];

    printf("Enter 5 characters: ");
    for(int i = 0; i < 5; i++){
        scanf(" %c", &str[i]);
    }
    str[5] = '\0';

    printf("%s\n", str);
    return 0;
}
