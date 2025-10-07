#include <iostream>
#include <vector>

using namespace std;

//Runtime O(LogN) : Space O(1)
int findMin(vector<int>& nums) {
    int l = 0;
    int r = nums.size() - 1;
    int res = nums[0];
    while (l <= r)
    {
        if (nums[l] < nums[r])
        {
            res = min(res, nums[l]);
            break;
        }

        int m = (l + r) / 2;
        res = min(nums[m], res);
        if (nums[l] > nums[m])
        {
            r = m - 1;
        }
        else
        {
            l = m + 1;
        }
    }

    return res;
}