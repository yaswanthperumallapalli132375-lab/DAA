#include <stdio.h>
#include <limits.h>

int matrixChain(int p[], int n) {

    int dp[n + 1][n + 1];

    for (int i = 1; i <= n; i++) {
        dp[i][i] = 0;
    }

    for (int length = 2; length <= n; length++) {


        for (int i = 1; i <= n - length + 1; i++) {

            int j = i + length - 1;

            dp[i][j] = INT_MAX;


            for (int k = i; k < j; k++) {

                int cost = dp[i][k]
                         + dp[k + 1][j]
                         + p[i - 1] * p[k] * p[j];

                if (cost < dp[i][j]) {
                    dp[i][j] = cost;
                }
            }
        }
    }

    return dp[1][n];
}

int main() {

    int p[] = {10, 20, 30, 40};

    int n = 3;

    int result = matrixChain(p, n);

    printf("Minimum number of multiplications = %d", result);

    return 0;
}