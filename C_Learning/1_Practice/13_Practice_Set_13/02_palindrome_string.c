#include <stdio.h>
#include <string.h>

int main(){
    char str[100];
    int ok = 1;

    printf("Enter a string: ");
    scanf("%s", str);

    int n = strlen(str);
    for(int i = 0; i < n / 2; i++){
        if(str[i] != str[n - 1 - i]){
            ok = 0;
            break;
        }
    }

    if(ok){
        printf("Palindrome\n");
    }
    else{
        printf("Not a palindrome\n");
    }
    return 0;
}
