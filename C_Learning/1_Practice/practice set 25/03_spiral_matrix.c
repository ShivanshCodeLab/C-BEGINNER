// Question: Print the elements of a 2D matrix in spiral order.
#include <stdio.h>

int main() {
    int mat[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };
    int top = 0, bottom = 2, left = 0, right = 3;

    while (top <= bottom && left <= right) {
        for (int j = left; j <= right; j++) printf("%d ", mat[top][j]);
        top++;
        for (int i = top; i <= bottom; i++) printf("%d ", mat[i][right]);
        right--;
        if (top <= bottom) {
            for (int j = right; j >= left; j--) printf("%d ", mat[bottom][j]);
            bottom--;
        }
        if (left <= right) {
            for (int i = bottom; i >= top; i--) printf("%d ", mat[i][left]);
            left++;
        }
    }
    printf("\n");
    return 0;
}
