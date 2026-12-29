
#include <iostream>
#include <vector>
using namespace std;

int ways(int n, vector<int>& dp) {

    if(n <= 1) {
        return 1;
    }

    if(n == 2) {
        return 2;
    }

    if(dp[n] != -1) {
        return dp[n];
    }

    return dp[n] = ways(n-1, dp)
                 + ways(n-2, dp)
                 + ways(n-3, dp);
}

int countWays(int n) {

    vector<int> dp(n+1, -1);

    return ways(n, dp);
}

int main() {
    int n;
    cin >> n;

    cout << countWays(n);

    return 0;
}
