#include <stdio.h>

int max(int a, int b) {
    if (a > b)
        return a;
    else
        return b;
}

int knapsack(int W, int weight[], int value[], int n) {

    int dp[n + 1][W + 1];

    for (int i = 0; i <= n; i++) {

        for (int w = 0; w <= W; w++) {

            if (i == 0 || w == 0) {
                dp[i][w] = 0;
            }

            else if (weight[i - 1] <= w) {

                dp[i][w] = max(
                    value[i - 1] + dp[i - 1][w - weight[i - 1]],
                    dp[i - 1][w]
                );
            }

            else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    return dp[n][W];
}

int main() {

    int value[] = {12, 10, 20, 15};
    int weight[] = {2, 1, 3, 2};

    int W = 5;

    int n = 4;

    int result = knapsack(W, weight, value, n);

    printf("Maximum value = %d", result);

    return 0;
}