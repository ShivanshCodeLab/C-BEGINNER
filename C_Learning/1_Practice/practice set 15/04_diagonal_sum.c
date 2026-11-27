#include <stdio.h>

int main(){
    int a[3][3];
    int main_d = 0, other_d = 0;

    printf("Enter 9 numbers\n");
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            scanf("%d", &a[i][j]);
        }
    }

    for(int i = 0; i < 3; i++){
        main_d += a[i][i];
        other_d += a[i][2 - i];
    }

    printf("Main diagonal sum = %d\n", main_d);
    printf("Other diagonal sum = %d\n", other_d);
    return 0;
}
