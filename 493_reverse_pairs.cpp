#include <bits/stdc++.h>
using namespace std;

class Solution
{
private:
    int countPairs(vector<int> &arr, int low, int mid, int high)
    {
        int right = mid + 1;
        int count = 0;
        for (int left = low; left <= mid; left++)
        {
            while (right <= high && (long long)arr[left] > 2LL * arr[right])
            {
                right++;
            }
            count += (right - (mid + 1));
        }
        return count;
    } // O(n)

    int merge(vector<int> &arr, int low, int mid, int high)
    {
        vector<int> temp;
        int left = low;
        int right = mid + 1;
        int count = 0;

        while (left <= mid && right <= high)
        {
            if (arr[left] <= arr[right])
            {
                temp.push_back(arr[left++]);
            }
            else
            {
                temp.push_back(arr[right++]);
            }
        }
        while (left <= mid)
        {
            temp.push_back(arr[left++]);
        }
        while (right <= high)
        {
            temp.push_back(arr[right++]);
        }
        for (int i = low; i <= high; i++)
        {
            arr[i] = temp[i - low];
        }
        return count;
    } // O(n)

    int mergeSort(vector<int> &arr, int low, int high)
    {
        int count = 0;
        if (low >= high)
            return count;
        int mid = (low + high) / 2;
        count += mergeSort(arr, low, mid);
        count += mergeSort(arr, mid + 1, high);
        count += countPairs(arr, low, mid, high);
        count += merge(arr, low, mid, high);
        return count;
    } // O(logn)

public:
    int reversePairs(vector<int> &nums)
    {
        return mergeSort(nums, 0, nums.size() - 1);
    }
};
// TC: logn(n+n)
// SC: n (Also, the original vector is being changed. If not
// desired, pass a copy instead of passing by reference.)