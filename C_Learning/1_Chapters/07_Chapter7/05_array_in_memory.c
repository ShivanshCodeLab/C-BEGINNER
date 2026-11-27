#include <stdio.h>

int main(){
    int marks[5] = {10, 20, 30, 40, 50};

    for(int i = 0; i < 5; i++){
        printf("Address of marks[%d] is %p\n", i, (void*)&marks[i]);
    }
    return 0;
}
