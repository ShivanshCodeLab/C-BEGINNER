#include <stdio.h>

int main(){
    int a[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};

    for(int i = 0; i < 3; i++){
        int rs = 0;
        for(int j = 0; j < 3; j++){
            rs += a[i][j];
        }
        printf("Row %d sum = %d\n", i + 1, rs);
    }

    for(int j = 0; j < 3; j++){
        int cs = 0;
        for(int i = 0; i < 3; i++){
            cs += a[i][j];
        }
        printf("Column %d sum = %d\n", j + 1, cs);
    }
    return 0;
}
