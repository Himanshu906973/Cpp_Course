
#include <iostream>
#include <vector>
using namespace std;

int countWays(int n) {

    if(n <= 1) {
        return 1;
    }

    if(n == 2) {
        return 2;
    }

    vector<int> dp(n+1, -1);

    dp[0] = 1;
    dp[1] = 1;
    dp[2] = 2;

    for(int i = 3; i <= n; i++) {

        dp[i] = dp[i-1] + dp[i-2] + dp[i-3];
    }

    return dp[n];
}

int main() {
    int n;
    cin >> n;

    cout << countWays(n);

    return 0;
}
