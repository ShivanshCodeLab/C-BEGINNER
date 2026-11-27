#include <stdio.h>
#include <ctype.h>

int main(){
    char ch = 'g';

    printf("%d\n", isalpha(ch) != 0);
    printf("%d\n", isdigit('7') != 0);
    printf("%d\n", isspace(' ') != 0);
    printf("%d\n", isupper(ch) != 0);
    printf("%d\n", islower(ch) != 0);
    printf("%c\n", toupper(ch));
    printf("%c\n", tolower('Q'));
    return 0;
}
