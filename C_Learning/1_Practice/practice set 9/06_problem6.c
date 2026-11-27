#include <stdio.h>

struct bankacc{
    int accNo;
    char name[34];
    char ifsc[12];
    float balance;
};

int main(){
    struct bankacc acc;

    printf("Enter account number: ");
    scanf("%d", &acc.accNo);
    printf("Enter name: ");
    scanf("%s", acc.name);
    printf("Enter IFSC: ");
    scanf("%s", acc.ifsc);
    printf("Enter balance: ");
    scanf("%f", &acc.balance);

    printf("\nAccount %d\n", acc.accNo);
    printf("Name    : %s\n", acc.name);
    printf("IFSC    : %s\n", acc.ifsc);
    printf("Balance : %.2f\n", acc.balance);
    return 0;
}
