#include <stdio.h>
#include <string.h>

int main(){
    char st[] = "Harry";
    char s1[56] = "Harry";
    char s2[56] = " bhai";
    char target[30];

    printf("Length of st is %zu\n", strlen(st));

    strcpy(target, st);
    printf("%s %s\n", st, target);

    strcat(s1, s2);
    printf("%s\n", s1);

    printf("%d\n", strcmp("deep", "joke"));
    printf("%d\n", strcmp("joke", "deep"));
    printf("%d\n", strcmp("same", "same"));
    return 0;
}
