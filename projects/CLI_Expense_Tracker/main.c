#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define CSV_FILE "expenses.csv"
#define MAX_EXP 500

typedef struct {
    char date[16];
    char category[30];
    double amount;
    char note[60];
} Expense;

Expense items[MAX_EXP];
int total_items = 0;

void load_expenses() {
    FILE *fp = fopen(CSV_FILE, "r");
    if (!fp) return;
    char line[200];
    while (total_items < MAX_EXP && fgets(line, sizeof(line), fp)) {
        Expense e;
        if (sscanf(line, "%15[^,],%29[^,],%lf,%59[^\n]",
                   e.date, e.category, &e.amount, e.note) == 4) {
            items[total_items++] = e;
        }
    }
    fclose(fp);
}

void append_expense(const Expense *e) {
    FILE *fp = fopen(CSV_FILE, "a");
    if (!fp) {
        perror("Unable to open file");
        return;
    }
    fprintf(fp, "%s,%s,%.2f,%s\n", e->date, e->category, e->amount, e->note);
    fclose(fp);
}

void add_expense() {
    if (total_items >= MAX_EXP) {
        printf("Limit reached.\n");
        return;
    }
    Expense e;
    printf("Date (YYYY-MM-DD): ");
    scanf("%15s", e.date);
    printf("Category (Food/Travel/Bills/Other): ");
    scanf("%29s", e.category);
    printf("Amount: ");
    scanf("%lf", &e.amount);
    getchar();
    printf("Note: ");
    fgets(e.note, sizeof(e.note), stdin);
    e.note[strcspn(e.note, "\n")] = '\0';

    items[total_items++] = e;
    append_expense(&e);
    printf("Expense saved!\n");
}

void show_summary() {
    double total = 0.0;
    printf("\n%-12s %-12s %-10s %s\n", "Date", "Category", "Amount", "Note");
    printf("--------------------------------------------------------\n");
    for (int i = 0; i < total_items; i++) {
        printf("%-12s %-12s %-10.2f %s\n",
               items[i].date, items[i].category, items[i].amount, items[i].note);
        total += items[i].amount;
    }
    printf("--------------------------------------------------------\n");
    printf("Total Spent: %.2f\n", total);
}

int main() {
    load_expenses();
    int ch;
    while (1) {
        printf("\n=== Expense Tracker ===\n1. Add Expense\n2. View All & Total\n0. Exit\nChoice: ");
        if (scanf("%d", &ch) != 1) break;
        if (ch == 1) add_expense();
        else if (ch == 2) show_summary();
        else if (ch == 0) break;
        else printf("Invalid option.\n");
    }
    return 0;
}
