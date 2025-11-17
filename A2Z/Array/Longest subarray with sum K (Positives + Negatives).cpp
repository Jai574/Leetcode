#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int longestSubarray(vector<int>& nums, int k) {
        unordered_map<int, int> prefixIndex;
        int sum = 0, longest = 0;

        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];

            if (sum == k) {
                longest = i + 1; // from index 0 to i
            }

            // Check if there's a prefix sum that, if removed, gives sum k
            if (prefixIndex.find(sum - k) != prefixIndex.end()) {
                longest = max(longest, i - prefixIndex[sum - k]);
            }

            // Only store the first occurrence of each prefix sum
            if (prefixIndex.find(sum) == prefixIndex.end()) {
                prefixIndex[sum] = i;
            }
        }

        return longest;
    }
};
// Works for zeroes, positive and negative integers.