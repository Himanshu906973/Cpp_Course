
#include <iostream>
using namespace std;

int count(int i, int n) {
    if (i == n) {
        return 1;
    }

    if (i > n) {
        return 0;
    }

    return count(i + 1, n) + count(i + 2, n);
}

int climbStairs(int n) {
    // Normal Recursion
    return count(0, n);
}

int main() {
    int n;
    cout << "Enter number of stairs: ";
    cin >> n;

    cout << "Ways to climb stairs: " << climbStairs(n);

    return 0;
}
