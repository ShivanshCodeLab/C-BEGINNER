#include <stdio.h>

int main(){
    int a[3][3] = {{1, 0, 0}, {0, 1, 0}, {0, 0, 1}};
    int identity = 1;

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            if(i == j && a[i][j] != 1){
                identity = 0;
            }
            if(i != j && a[i][j] != 0){
                identity = 0;
            }
        }
    }

    if(identity){
        printf("Identity matrix\n");
    }
    else{
        printf("Not an identity matrix\n");
    }
    return 0;
}
