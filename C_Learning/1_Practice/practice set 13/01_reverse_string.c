#include <stdio.h>
#include <string.h>

int main(){
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);

    int n = strlen(str);
    for(int i = 0; i < n / 2; i++){
        char t = str[i];
        str[i] = str[n - 1 - i];
        str[n - 1 - i] = t;
    }

    printf("Reversed: %s\n", str);
    return 0;
}
