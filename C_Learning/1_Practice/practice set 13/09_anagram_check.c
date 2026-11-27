#include <stdio.h>

int main(){
    char a[100], b[100];
    int count[26] = {0};
    int ok = 1;

    printf("Enter two lowercase words: ");
    scanf("%s %s", a, b);

    for(int i = 0; a[i] != '\0'; i++){
        count[a[i] - 'a']++;
    }
    for(int i = 0; b[i] != '\0'; i++){
        count[b[i] - 'a']--;
    }
    for(int i = 0; i < 26; i++){
        if(count[i] != 0){
            ok = 0;
        }
    }

    if(ok){
        printf("Anagrams\n");
    }
    else{
        printf("Not anagrams\n");
    }
    return 0;
}
