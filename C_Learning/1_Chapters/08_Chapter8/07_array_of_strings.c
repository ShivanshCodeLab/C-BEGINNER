#include <stdio.h>

int main(){
    char names[4][20] = {"Aman", "Riya", "Kabir", "Sneha"};

    for(int i = 0; i < 4; i++){
        printf("%s\n", names[i]);
    }
    return 0;
}
