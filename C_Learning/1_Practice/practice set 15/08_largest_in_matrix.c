#include <stdio.h>

int main(){
    int a[3][3] = {{4, 9, 2}, {7, 15, 1}, {8, 3, 6}};
    int max = a[0][0], r = 0, c = 0;

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            if(a[i][j] > max){
                max = a[i][j];
                r = i;
                c = j;
            }
        }
    }

    printf("Largest is %d at row %d column %d\n", max, r, c);
    return 0;
}
