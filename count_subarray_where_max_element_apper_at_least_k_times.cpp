#include <bits/stdc++.h>
using namespace std;

long long countSubarrays(vector<int>& nums, int k) {

    int n = nums.size();

    int maxEle = 0;

    for (int i = 0; i < n; i++) {
        maxEle = max(maxEle, nums[i]);
    }

    long long total = 0;

    int start = 0;
    int end = 0;
    int cnt = 0;

    while (end < n) {

        if (nums[end] == maxEle) {
            cnt++;
        }

        // Shrink the window when maxEle occurs k times
        while (cnt == k) {

            total += n - end;

            if (nums[start] == maxEle) {
                cnt--;
            }

            start++;
        }

        end++;
    }

    return total;
}

int main() {

    vector<int> nums = {1, 3, 2, 3, 3};
    int k = 2;

    long long ans = countSubarrays(nums, k);

    cout << "Total subarrays: " << ans << endl;

    return 0;
}