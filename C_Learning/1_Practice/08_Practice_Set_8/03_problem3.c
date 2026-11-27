#include <stdio.h>

void slice(char str[], int m, int n, char result[]){
    int k = 0;
    for(int i = m; i <= n; i++){
        result[k] = str[i];
        k++;
    }
    result[k] = '\0';
}

int main(){
    char str[] = "Harry bhai";
    char part[20];

    slice(str, 1, 7, part);
    printf("%s\n", part);
    return 0;
}
