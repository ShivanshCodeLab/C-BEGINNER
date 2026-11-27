#include <stdio.h>
#include <stdlib.h>

int main(){
    int n = 0;

    printf("before exit\n");
    if(n == 0){
        exit(0);
    }
    printf("this line never runs\n");
    return 0;
}
