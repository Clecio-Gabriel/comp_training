#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int count = 0;
        unordered_map<int, int> sum_map = {{0, 1}}; //[prefix_sum result, count]
        for (int i = 0; i < nums.size(); i++){
            if (i > 0)
                nums[i] += nums[i - 1];

            int aux = nums[i] - k;
            if (sum_map.count(aux) > 0){
                count += sum_map[aux];
            }

            if (sum_map.count(nums[i]) > 0)
                sum_map[nums[i]] += 1;
            else
                sum_map.insert({nums[i], 1});

        }

        return count;
    }
};
