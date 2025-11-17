#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        if(nums.size()==1) return nums[0];

        unordered_map<int, int>m;
        int max_score=0, total=0, left=0;
        
        for(int right=0; right<nums.size(); right++) {
            int num=nums[right];
            if(m.find(num)!= m.end() && m[num]>=left) {
                while(left<=m[num]){
                    total-=nums[left];
                    left++;
                }
            }
           m[num]=right;
           total+=num;
           max_score=max(max_score, total);
        }
        return max_score;
    }
};