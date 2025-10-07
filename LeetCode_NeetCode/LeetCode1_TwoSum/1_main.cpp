#include <iostream>
#include <map>
#include <vector>

using namespace std;

//Using map: Runtime:O(n); Memory:O(n)
vector<int> twoSum1(vector<int>& nums, int target) {
    map<int, int> hash_map;

    for (int i = 0; i < nums.size(); i++)
    {
        int diff = target - nums[i];
        if (hash_map.find(diff) != hash_map.end())
        {
            return { hash_map.find(diff)->second, i };
        }
        hash_map.insert(make_pair(nums[i], i));
    }
    return { 0, 0 };
}

