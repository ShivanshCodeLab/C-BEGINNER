#include <stdio.h>
#include <string.h>

int main(){
    char str[] = "Mera saara paisa takiye ke neeche black poly me hai";

    int len = strlen(str);
    for(int i = 0; i < len; i++){
        str[i] = str[i] + 1;
    }

    printf("%s\n", str);
    return 0;
}
