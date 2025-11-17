#include <bits/stdc++.h>
using namespace std;

class Solution
{
private:
    int merge(vector<int> &arr, int low, int mid, int high)
    {
        vector<int> temp;
        int count = 0;
        int left = low;
        int right = mid + 1;
        while (left <= mid && right <= high)
        {
            if (arr[left] <= arr[right])
            {
                temp.push_back(arr[left++]);
            }
            else
            {
                count += (mid - left + 1);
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
    }

    int mergeSort(vector<int> &arr, int low, int high)
    {
        int count = 0;
        if (low >= high)
            return count;
        int mid = (low + high) / 2;
        count += mergeSort(arr, low, mid);
        count += mergeSort(arr, mid + 1, high);
        count += merge(arr, low, mid, high);
        return count;
    }

public:
    int numberOfInversions(vector<int> nums)
    {
        int n = nums.size();
        return mergeSort(nums, 0, n - 1);
    }
};

int main()
{   
    vector<int> v={2, 3, 7, 1, 3, 5};
    Solution s;
    int count = s.numberOfInversions(v);
    cout << count<<endl;
    for(int i:v) cout<<i<<" ";
}
// TC: n logn
// SC: n