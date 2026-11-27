#include <stdio.h>

int main(){
    char st[] = "abc";

    for(int i = 0; i < 3; i++){
        printf("Character is %c\n", st[i]);
    }
    printf("The null character at the end has value %d\n", st[3]);
    return 0;
}
