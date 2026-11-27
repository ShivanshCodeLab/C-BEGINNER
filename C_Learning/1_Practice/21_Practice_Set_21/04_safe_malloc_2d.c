// Question: Dynamically allocate a 2D matrix with proper NULL checks and clean rollback on allocation failure.
#include <stdio.h>
#include <stdlib.h>

int **alloc_matrix(int rows, int cols) {
    int **mat = (int **)malloc(rows * sizeof(int *));
    if (!mat) return NULL;

    for (int i = 0; i < rows; i++) {
        mat[i] = (int *)calloc(cols, sizeof(int));
        if (!mat[i]) {
            for (int j = 0; j < i; j++) free(mat[j]);
            free(mat);
            return NULL;
        }
    }
    return mat;
}

int main() {
    int r = 3, c = 3;
    int **m = alloc_matrix(r, c);
    if (!m) return 1;

    m[1][1] = 7;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) printf("%d ", m[i][j]);
        printf("\n");
    }

    for (int i = 0; i < r; i++) free(m[i]);
    free(m);
    return 0;
}
