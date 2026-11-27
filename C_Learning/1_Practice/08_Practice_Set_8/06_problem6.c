#include <stdio.h>
#include <string.h>

int main(){
    char str[] = "Nfsb!tbbsb!qbjtb!ubljzf!lf!offdif!cmbdl!qpmz!nf!ibj";

    int len = strlen(str);
    for(int i = 0; i < len; i++){
        str[i] = str[i] - 1;
    }

    printf("%s\n", str);
    return 0;
}
