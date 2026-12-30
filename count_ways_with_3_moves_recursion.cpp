
#include <iostream>
using namespace std;

int ways(int n) {

    if(n <= 1) {
        return 1;
    }

    if(n == 2) {
        return 2;
    }

    return ways(n-1) + ways(n-2) + ways(n-3);
}

int countWays(int n) {
    return ways(n);
}

int main() {
    int n;
    cin >> n;

    cout << countWays(n);

    return 0;
}
