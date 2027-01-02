#include <bits/stdc++.h>
using namespace std;

int main() {

    int n = 5;

    // Create DP array
    vector<int> dp(n+1, 0);

    // Base cases
    dp[0] = 0;
    dp[1] = 1;

    // Build answers from smaller subproblems
    for(int i = 2; i <= n; i++) {

        dp[i] = dp[i-1] + dp[i-2];
    }

    cout << dp[n];

    return 0;
}