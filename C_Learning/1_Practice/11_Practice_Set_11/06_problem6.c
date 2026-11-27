#include <stdio.h>
#include <stdlib.h>

int main(){
    int n;
    float sum = 0;

    printf("How many marks? ");
    scanf("%d", &n);

    float *marks = (float*) calloc(n, sizeof(float));

    for(int i = 0; i < n; i++){
        printf("Enter marks %d: ", i + 1);
        scanf("%f", &marks[i]);
        sum += marks[i];
    }

    printf("Total = %.2f\n", sum);
    printf("Average = %.2f\n", sum / n);

    free(marks);
    return 0;
}
