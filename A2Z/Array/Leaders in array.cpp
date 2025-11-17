#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> leaders(vector<int>& nums) {
        int n = nums.size();
        vector<int> output;

        int maxFromRight = nums[n-1];         // last element is always a leader
        output.push_back(maxFromRight);
    
        for (int i = n-2; i >= 0; i--) {      // scan from right to left
            if (nums[i] >= maxFromRight) {
                maxFromRight = nums[i];
                output.push_back(nums[i]);
            }
        }

        reverse(output.begin(), output.end()); // reverse to restore order
        return output;
    }
};
