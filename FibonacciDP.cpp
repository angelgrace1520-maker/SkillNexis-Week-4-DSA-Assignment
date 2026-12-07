//Aim: To calculate Fibonacci numbers using Memoization and Tabulation techniques in Dynamic Programming.

#include <iostream>
using namespace std;

int memo[100];

int fibonacciMemo(int n) {
    if (n <= 1)
        return n;

    if (memo[n] != -1)
        return memo[n];

    memo[n] = fibonacciMemo(n - 1) +
              fibonacciMemo(n - 2);

    return memo[n];
}

int fibonacciTab(int n) {
    int dp[100];

    dp[0] = 0;
    dp[1] = 1;

    for (int i = 2; i <= n; i++) {
        dp[i] = dp[i - 1] + dp[i - 2];
    }

    return dp[n];
}

int main() {
    // Aim: To calculate Fibonacci using DP methods.

    int n;

    cout << "Enter a number: ";
    cin >> n;

    if (n < 0 || n >= 100) {
        cout << "Enter a number between 0 and 99";
        return 0;
    }

    for (int i = 0; i < 100; i++)
        memo[i] = -1;

    cout << "\nUsing Memoization: "
         << fibonacciMemo(n);

    cout << "\nUsing Tabulation: "
         << fibonacciTab(n);

    return 0;
}
