#include <stdio.h>

enum day{MON, TUE, WED, THU, FRI, SAT, SUN};
enum level{LOW = 10, MEDIUM = 20, HIGH = 30};

int main(){
    enum day today = WED;

    printf("%d\n", today);
    printf("%d\n", SUN);
    printf("%d\n", HIGH);

    if(today == WED){
        printf("midweek\n");
    }

    switch(today){
        case SAT:
        case SUN:
            printf("weekend\n");
            break;
        default:
            printf("weekday\n");
    }
    return 0;
}
