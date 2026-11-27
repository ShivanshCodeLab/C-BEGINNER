// Question: Find the maximum profit from a single buy and sell of a stock given daily prices.
#include <stdio.h>

int main() {
    int prices[] = {7, 1, 5, 3, 6, 4};
    int n = 6, min_price = prices[0], max_profit = 0;

    for (int i = 1; i < n; i++) {
        if (prices[i] < min_price) min_price = prices[i];
        else if (prices[i] - min_price > max_profit) max_profit = prices[i] - min_price;
    }
    printf("Max Profit: %d\n", max_profit);
    return 0;
}
