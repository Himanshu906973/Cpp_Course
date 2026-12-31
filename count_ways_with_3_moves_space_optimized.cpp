
#include <iostream>
using namespace std;

int countWays(int n) {

    if(n <= 1) {
        return 1;
    }

    if(n == 2) {
        return 2;
    }

    int prev3 = 1;
    int prev2 = 1;
    int prev1 = 2;

    for(int i = 3; i <= n; i++) {

        int curr = prev1 + prev2 + prev3;

        prev3 = prev2;
        prev2 = prev1;
        prev1 = curr;
    }

    return prev1;
}

int main() {
    int n;
    cin >> n;

    cout << countWays(n);

    return 0;
}
