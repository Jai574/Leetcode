#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if(n < 2) return n;

        unordered_set<int> s(nums.begin(), nums.end()); 
        int maxL = 1;

        for(auto i:s) {
            if(s.find(i-1) == s.end()) {
                int x=i;
                int len=1;
                while(s.find(x+1) != s.end()) {
                    x++;
                    len++;
                }
                maxL=max(maxL, len);
            }
        }
        return maxL;
    }
};
