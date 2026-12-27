
#include <iostream>
using namespace std;

int climbStairs(int n) {
    // Space Optimized DP

    int next2 = 0;
    int next1 = 1;

    for (int i = n - 1; i >= 0; i--) {
        int curr = next2 + next1;

        next2 = next1;
        next1 = curr;
    }

    return next1;
}

int main() {
    int n;
    cout << "Enter number of stairs: ";
    cin >> n;

    cout << "Ways to climb stairs: " << climbStairs(n);

    return 0;
}
