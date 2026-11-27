#include <stdio.h>

int main(){
    char a[100], b[100];
    int i = 0;

    printf("Enter two words: ");
    scanf("%s %s", a, b);

    while(a[i] != '\0' && b[i] != '\0' && a[i] == b[i]){
        i++;
    }

    if(a[i] == b[i]){
        printf("Strings are equal\n");
    }
    else{
        printf("Strings are not equal\n");
    }
    return 0;
}
