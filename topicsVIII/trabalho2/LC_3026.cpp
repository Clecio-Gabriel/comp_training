#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long long ret = -1000000000;
        bool found = false;
        long long sum;

        unordered_map <int, long long> prefix_sum_map;
        for (int i = 0; i < nums.size(); i++){
            //  verify the condition |num[i] - num[j]| == k
            auto aux1 = nums[i] - k;
            auto aux2 = nums[i] + k;
            long long aux_sum;
            if (prefix_sum_map.count(aux1) == 1){
                aux_sum = sum + nums[i] - prefix_sum_map[aux1];
                if (not found or aux_sum > ret){
                    ret = aux_sum;
                    found = true;
                }

            }
            if (prefix_sum_map.count(aux2) == 1){
                aux_sum = sum + nums[i] - prefix_sum_map[aux2];
                if (not found or aux_sum > ret){
                    ret = aux_sum;
                    found = true;
                }
            }

            //  insertion in the prefix_sum_map
            if (prefix_sum_map.count(nums[i]) == 0){
                prefix_sum_map.insert({nums[i], sum});
            }
            else{
                if (prefix_sum_map[nums[i]] > sum)
                    prefix_sum_map[nums[i]] = sum;
            }

            sum += nums[i];
        }

        return found ? ret : 0;
    }
};
