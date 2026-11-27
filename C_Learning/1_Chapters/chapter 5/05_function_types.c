#include <stdio.h>

void hello();
int getFive();
void showSquare(int n);
int add(int a, int b);

void hello(){
    printf("Hello from a function\n");
}

int getFive(){
    return 5;
}

void showSquare(int n){
    printf("Square of %d is %d\n", n, n * n);
}

int add(int a, int b){
    return a + b;
}

int main(){
    hello();
    printf("%d\n", getFive());
    showSquare(6);
    printf("%d\n", add(4, 9));
    return 0;
}
