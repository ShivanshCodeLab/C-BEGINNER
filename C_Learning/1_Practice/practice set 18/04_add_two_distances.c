#include <stdio.h>

struct distance{
    int feet;
    int inches;
};

int main(){
    struct distance a, b, sum;

    printf("Enter first distance (feet inches): ");
    scanf("%d %d", &a.feet, &a.inches);
    printf("Enter second distance (feet inches): ");
    scanf("%d %d", &b.feet, &b.inches);

    sum.feet = a.feet + b.feet;
    sum.inches = a.inches + b.inches;

    if(sum.inches >= 12){
        sum.feet += sum.inches / 12;
        sum.inches = sum.inches % 12;
    }

    printf("Total = %d feet %d inches\n", sum.feet, sum.inches);
    return 0;
}
