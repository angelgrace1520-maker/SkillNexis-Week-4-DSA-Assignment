//Aim: To solve the 0/1 Knapsack Problem using Dynamic Programming and find the maximum profit.
#include <iostream>
using namespace std;

int main() {
    // Aim: To solve 0/1 Knapsack using DP.

    int n, capacity;
    int weight[20], profit[20];
    int dp[21][101] = {0};

    cout << "Enter number of items: ";
    cin >> n;

    cout << "Enter capacity of bag: ";
    cin >> capacity;

    cout << "Enter weights of items:\n";
    for (int i = 1; i <= n; i++) {
        cin >> weight[i];
    }

    cout << "Enter profits of items:\n";
    for (int i = 1; i <= n; i++) {
        cin >> profit[i];
    }

    for (int i = 1; i <= n; i++) {
        for (int w = 0; w <= capacity; w++) {

            if (weight[i] <= w) {
                int include = profit[i] +
                    dp[i - 1][w - weight[i]];

                int exclude = dp[i - 1][w];

                dp[i][w] = (include > exclude)
                           ? include : exclude;
            }
            else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    cout << "\nMaximum Profit: "
         << dp[n][capacity];

    return 0;
}
