#include <iostream>
#include <vector>
#include <map> //Thoi gian duyet O(n), sap xep tang dan
#include <set> //Thoi gian duyet O(n), sap xep tang dan
#include <unordered_set> //Thoi gian duyet O(1), khong sap xep
#include <unordered_map> //Thoi gian duyet O(1), khong sap xep
#include <algorithm>

using namespace std;

//My solution: Unordered Hash map : Runtime O(n) : Memory O(n)
bool containsDuplicate1(vector<int>& nums) {
    unordered_map<int, int> hash_map;

    for (int i = 0; i < nums.size(); i++)
    {
        if (hash_map.find(nums[i]) != hash_map.end())
            return true;
        else
            hash_map.insert(make_pair(nums[i], 1));
    }

    return false;
}

//Sort : Runtime O(nlogn) : Memory O(1)
bool containsDuplicate2(vector<int>& nums) {
    sort(nums.begin(), nums.end());

    for (int i = 0; i < nums.size() - 1; i++)
    {
        if (nums[i] == nums[i + 1])
            return true;
    }

    return false;
}

//Unordered Set : Runtime O(n) : Memory O(n)
bool containsDuplicate3(vector<int>& nums) {
    unordered_set<int> hash_set;

    for (int i = 0; i < nums.size(); i++)
    {
        if (hash_set.find(nums[i]) != hash_set.end())
            return true;
        else
            hash_set.insert(nums[i]);
    }

    return false;
}