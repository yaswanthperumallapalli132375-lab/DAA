
#include <stdio.h>

int main() {

    int coins[] = {1, 2, 5};
    int n = 3;
    int amount = 11;

    int dp[amount + 1];


    for (int i = 0; i <= amount; i++) {
        dp[i] = amount + 1;
    }

    
    dp[0] = 0;
    for (int i = 1; i <= amount; i++) {

        for (int j = 0; j < n; j++) {

            if (coins[j] <= i) {

                int result = 1 + dp[i - coins[j]];

                if (result < dp[i]) {
                    dp[i] = result;
                }
            }
        }
    }

    if (dp[amount] == amount + 1) {
        printf("Change cannot be made");
    } else {
        printf("Minimum coins required = %d", dp[amount]);
    }

    return 0;
}
