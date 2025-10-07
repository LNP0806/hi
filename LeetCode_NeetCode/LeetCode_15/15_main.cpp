#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<vector<int>> threeSum(vector<int>& nums) {
    sort(nums.begin(), nums.end());
    vector<vector<int>> res;

    for (int i = 0; i < nums.size() - 2; i++)
    {
        if (i > 0 && nums[i] == nums[i - 1]) continue;

        int l = i + 1;
        int r = nums.size() - 1;

        while (l < r)
        {
            if (nums[l] + nums[r] == nums[i] * (-1))
            {
                res.push_back({ nums[i], nums[l], nums[r] });

                l++;
                while (nums[l] == nums[l - 1] && l < r) l++;
            }

            if (nums[l] + nums[r] < nums[i] * (-1))
            {
                l++;
            }
            else r--;
        }
    }
    return res;
}