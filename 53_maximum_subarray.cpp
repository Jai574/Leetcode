#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxi=INT_MIN;
        int sum=0;


        for(int i=0; i<nums.size(); i++) {
            sum+=nums[i];
            maxi=max(maxi, sum);
            if(sum<0) {
                sum=0;
            }
        }
        return maxi;
    }
};
// TC: O(n), SC: O(1)
// Kadane's Algorithm

// maxi ensures that maximum subarray sum is returned even if all elements are negative.
// If all elements are negative, the maximum subarray sum will be the largest single element.

// sum is reset to 0 whenever it becomes negative, allowing the algorithm to start fresh from the next element.
// This way, the algorithm efficiently finds the maximum subarray sum in a single pass through the array.



//                                          Extension
/*
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxi=INT_MIN;
        int sum=0;

        for(int i=0; i<nums.size(); i++) {
            if(sum==0) int start=i;
            sum+=nums[i];

            if(sum>maxi) {
                maxi=sum;
                int ansStart=start;
                int ansEnd=i;
            }

            if(sum<0) {
                sum=0;
            }
        }
        return ;
    }
};
*/