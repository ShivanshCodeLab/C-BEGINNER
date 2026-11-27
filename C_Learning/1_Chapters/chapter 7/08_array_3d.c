#include <stdio.h>

int main(){
    int arr[2][3][4];
    int count = 1;

    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 3; j++){
            for(int k = 0; k < 4; k++){
                arr[i][j][k] = count++;
            }
        }
    }

    for(int i = 0; i < 2; i++){
        printf("Block %d\n", i);
        for(int j = 0; j < 3; j++){
            for(int k = 0; k < 4; k++){
                printf("%3d", arr[i][j][k]);
            }
            printf("\n");
        }
    }
    return 0;
}
