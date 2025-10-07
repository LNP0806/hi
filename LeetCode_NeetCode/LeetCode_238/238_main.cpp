#include <iostream>
#include <vector>

using namespace std;

//Runtime O(n) : Memory O(n)
vector<int> productExceptSelf(vector<int>& nums) {
    vector<int> answer;
    int pre = 1, pos = 1;

    for (int i = 0; i < nums.size(); i++)
    {
        answer.push_back(pre);
        pre *= nums[i];
    }

    for (int i = nums.size() - 1; i >= 0; i--)
    {
        answer[i] *= pos;
        pos *= nums[i];
    }

    return answer;
}