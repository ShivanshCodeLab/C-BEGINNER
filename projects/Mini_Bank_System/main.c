#include <stdio.h>
#include <string.h>

#define BANK_FILE "bank.dat"

typedef struct {
    int acc_no;
    char holder[50];
    double balance;
} Account;

void create_account() {
    Account a;
    printf("Enter Account No: ");
    scanf("%d", &a.acc_no);
    getchar();
    printf("Enter Holder Name: ");
    fgets(a.holder, sizeof(a.holder), stdin);
    a.holder[strcspn(a.holder, "\n")] = '\0';
    printf("Initial Deposit: ");
    scanf("%lf", &a.balance);

    FILE *fp = fopen(BANK_FILE, "ab");
    if (!fp) {
        perror("File error");
        return;
    }
    fwrite(&a, sizeof(Account), 1, fp);
    fclose(fp);
    printf("Account created.\n");
}

void update_balance(int acc_no, double delta) {
    FILE *fp = fopen(BANK_FILE, "r+b");
    if (!fp) {
        printf("No accounts exist yet.\n");
        return;
    }
    Account a;
    while (fread(&a, sizeof(Account), 1, fp) == 1) {
        if (a.acc_no == acc_no) {
            if (a.balance + delta < 0) {
                printf("Insufficient balance!\n");
                fclose(fp);
                return;
            }
            a.balance += delta;
            fseek(fp, -(long)sizeof(Account), SEEK_CUR);
            fwrite(&a, sizeof(Account), 1, fp);
            fclose(fp);
            printf("Updated balance: %.2f\n", a.balance);
            return;
        }
    }
    fclose(fp);
    printf("Account not found.\n");
}

void check_balance(int acc_no) {
    FILE *fp = fopen(BANK_FILE, "rb");
    if (!fp) {
        printf("No accounts exist yet.\n");
        return;
    }
    Account a;
    while (fread(&a, sizeof(Account), 1, fp) == 1) {
        if (a.acc_no == acc_no) {
            printf("Account %d (%s) -> Balance: %.2f\n", a.acc_no, a.holder, a.balance);
            fclose(fp);
            return;
        }
    }
    fclose(fp);
    printf("Account not found.\n");
}

int main() {
    int ch, acc;
    double amt;
    while (1) {
        printf("\n=== Mini Bank System ===\n");
        printf("1. Create Account\n2. Deposit\n3. Withdraw\n4. Check Balance\n0. Exit\nChoice: ");
        if (scanf("%d", &ch) != 1) break;
        if (ch == 1) create_account();
        else if (ch == 2) {
            printf("Account No & Amount: ");
            scanf("%d %lf", &acc, &amt);
            if (amt > 0) update_balance(acc, amt);
        } else if (ch == 3) {
            printf("Account No & Amount: ");
            scanf("%d %lf", &acc, &amt);
            if (amt > 0) update_balance(acc, -amt);
        } else if (ch == 4) {
            printf("Account No: ");
            scanf("%d", &acc);
            check_balance(acc);
        } else if (ch == 0) break;
    }
    return 0;
}
