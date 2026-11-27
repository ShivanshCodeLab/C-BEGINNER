#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    srand(time(0));

    for(int i = 0; i < 5; i++){
        printf("%d ", rand() % 100);
    }
    printf("\n");

    printf("dice: %d\n", rand() % 6 + 1);
    return 0;
}
