#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
       int n=nums.size();
       int majority=n/3 + 1;
       // there can be atmost 2 majority elements here.
       int el1, el2;
       int cnt1=0, cnt2=0;
       vector<int>ans;

        for(const int& num: nums) {
            if(cnt1 == 0 && num!= el2) { // If cnt1 is 0 and num is not equal to el2, we have a new candidate for el1
                cnt1++;
                el1=num;
            }
            else if(cnt2 == 0 && num!= el1) {
                cnt2++;
                el2=num;
            }

            else if(el1 == num) cnt1++;
            else if(el2 == num) cnt2++;

            else cnt1--, cnt2--;
        }
// We can't say whether el1 and el2 actually qualify as majority elements. We r certain though that they r the only candidates.
// for example, if nums = [1,2,3,4,5,1,1,2,2,2,2,2], then el1 = 1 and el2 = 2. Here, el1 does not appear n/3 times.
        cnt1=0, cnt2=0;
        for(int num:nums) {
            if(num == el1) cnt1++;
            if(num == el2) cnt2++;
            }
        if(cnt1>=majority) ans.push_back(el1);
        if(cnt2>=majority) ans.push_back(el2);
        return ans; 
    }// TC: O(2N) SC: O(1)
};//Boyer-Moore Voting Algorithm