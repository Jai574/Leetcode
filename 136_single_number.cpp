#include<bits/stdc++.h>
using namespace std;
class Solution {
public:                                                     // TC: O(n), SC: O(1)
    // Function to find the single number in an array where every other number appears twice.
    int singleNumber(vector<int>& nums) {
        int n= nums.size();
        if(n==1) return nums[0];
        
        int result=0;
        for(const auto& num:nums) {
            result^=num;
        }
        return result;
    }
};
/* XOR(^)
A^A = 0
A^0 = A
XOR is commutative and associative
*/