#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Runtime O(n) : Space O(1)
int maxProduct(vector<int>& nums) {
    int maxP = 1, minP = 1;
    int res = *(max_element(nums.begin(), nums.end())); // tra ve con tro toi phan tu lon nhat; *() de lay gia tri
    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i] == 0)
        {
            maxP = minP = 1;
            continue;
        }

        int tmp = maxP * nums[i];
        maxP = max(maxP * nums[i], max(minP * nums[i], nums[i]));
        minP = min(tmp, min(minP * nums[i], nums[i]));
        res = max(res, maxP);
    }
    return res;
}