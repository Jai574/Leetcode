#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        int cnt=0;
        int el;

        for(const int& num:nums) {
            if(cnt==0) {
                el=num; 
                cnt=1;
            }
            else if(el==num) {
                cnt++;
            }
            else cnt--;
        }

        return el;
    }
};
// Moore's Voting Algorithm. The el after the loop is the sole candidate to be the majority element.
// To ascertain if majority element exists, its count has to be checked separately.
// Here, it is given that majority element always exists.
// TC: O(n), SC: O(1)