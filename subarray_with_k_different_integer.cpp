
#include <bits/stdc++.h>
using namespace std;

// Function to count subarrays with exactly k distinct integers
int subarraysWithKDistinct(vector<int>& nums, int k) {

    int n = nums.size();
    int total = 0;

    unordered_map<int, int> freq;

    int start = 0;
    int end = 0;
    int cnt = 0;  // Number of distinct integers in the current window

    // ------------------------------------------------
    // Step 1: Count subarrays having AT LEAST k distinct integers
    // ------------------------------------------------

    while (end < n) {

        // Include nums[end] in the current window
        freq[nums[end]]++;

        // If its frequency becomes 1, it is a new distinct integer
        if (freq[nums[end]] == 1) {
            cnt++;
        }

        // Shrink the window while it contains at least k distinct integers
        while (cnt == k) {

            // Every subarray starting at 'start' and ending
            // at 'end' or beyond has at least k distinct integers
            total += n - end;

            // Remove nums[start] from the current window
            freq[nums[start]]--;

            // If its frequency becomes 0, one distinct integer is removed
            if (freq[nums[start]] == 0) {
                cnt--;
            }

            // Move the starting pointer forward
            start++;
        }

        // Expand the window by moving the ending pointer
        end++;
    }

    // ------------------------------------------------
    // Step 2: Count subarrays having AT LEAST k+1 distinct integers
    // ------------------------------------------------

    // Reset the sliding window
    start = 0;
    end = 0;
    cnt = 0;
    freq.clear();

    // Change k to k+1
    k++;

    while (end < n) {

        // Include nums[end] in the current window
        freq[nums[end]]++;

        // Check whether a new distinct integer is added
        if (freq[nums[end]] == 1) {
            cnt++;
        }

        // Shrink the window while it contains at least k+1 distinct integers
        while (cnt == k) {

            // Subtract subarrays having at least k+1 distinct integers
            total -= n - end;

            // Remove the element at the starting position
            freq[nums[start]]--;

            // If frequency becomes 0, distinct count decreases
            if (freq[nums[start]] == 0) {
                cnt--;
            }

            // Move the starting pointer forward
            start++;
        }

        // Expand the window
        end++;
    }

    // Exactly k = AtLeast(k) - AtLeast(k+1)
    return total;
}

int main() {

    vector<int> nums = {1, 2, 1, 2, 3};
    int k = 2;

    cout << "Number of subarrays with exactly "
         << k << " distinct integers: "
         << subarraysWithKDistinct(nums, k) << endl;

    return 0;
}
