
#include <iostream>
#include <vector>
using namespace std;

int climbStairs(int n) {
    // Bottom-Up DP - Tabulation
    vector<int> dp(n + 2, -1);

    dp[n] = 1;
    dp[n + 1] = 0;

    for (int i = n - 1; i >= 0; i--) {
        dp[i] = dp[i + 1] + dp[i + 2];
    }

    return dp[0];
}

int main() {
    int n;
    cout << "Enter number of stairs: ";
    cin >> n;

    cout << "Ways to climb stairs: " << climbStairs(n);

    return 0;
}
