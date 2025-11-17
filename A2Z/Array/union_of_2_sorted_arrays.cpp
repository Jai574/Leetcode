#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> unionArray(vector<int>& nums1, vector<int>& nums2) {
        nums1.insert(nums1.end(), nums2.begin(), nums2.end());
        set<int>s(nums1.begin(), nums1.end());
        return vector<int>(s.begin(), s.end());
    }
};                                  // TC:O((m+n)log(m+n)) SC: O(m+n)

                                    // Optimized Solution
                                    // TC: O(m+n) SC: O(m+n)
class Solution {
public:
    vector<int> unionArray(vector<int>& nums1, vector<int>& nums2) {
        vector<int> Union;
        int i = 0, j = 0;
        int n1 = nums1.size(), n2 = nums2.size();

        while (i < n1 && j < n2) {
            if (nums1[i] < nums2[j]) {
                if (Union.empty() || Union.back() != nums1[i]) {
                    Union.push_back(nums1[i]);
                }
                i++;
            }
            else if (nums1[i] == nums2[j]) {
                if (Union.empty() || Union.back() != nums1[i]) {
                    Union.push_back(nums1[i]);
                }
                i++;
                j++;
            }
            else {
                if (Union.empty() || Union.back() != nums2[j]) {
                    Union.push_back(nums2[j]);
                }
                j++;
            }
        }

        while (i < n1) {
            if (Union.empty() || Union.back() != nums1[i]) {
                Union.push_back(nums1[i]);
            }
            i++;
        }

        while (j < n2) {
            if (Union.empty() || Union.back() != nums2[j]) {
                Union.push_back(nums2[j]);
            }
            j++;
        }

        return Union;
    }
};
