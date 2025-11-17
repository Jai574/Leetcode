#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int longestSubarray(vector<int> &nums, int k) {
        int left = 0, sum = 0, longest = 0;

        for (int right = 0; right < nums.size(); right++) {
            sum += nums[right];

            while (sum > k && left <= right) {
                sum -= nums[left];
                left++;
            }

            if (sum == k) {
                longest = max(longest, right - left + 1);
            }
        }

        return longest;
    }
};
// TC: O(n), SC: O(1)