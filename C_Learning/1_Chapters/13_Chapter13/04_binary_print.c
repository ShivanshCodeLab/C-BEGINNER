#include <stdio.h>

int main(){
    int n = 37;

    for(int i = 7; i >= 0; i--){
        printf("%d", (n >> i) & 1);
    }
    printf("\n");
    return 0;
}
