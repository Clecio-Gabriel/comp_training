#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int right = height.size() - 1;
        int max_size{0};

        while (left < right){
            //  [ 1 ] compare the multiplication with the max
            int l = right - left;
            int h = min(height[left], height[right]);
            int curr_area = l * h;

            if (curr_area > max_size)
                max_size = curr_area;

            // [ 2 ] move the smaller one
            if (height[left] == height[right]){
                left++; right--;
            }
            else if(height[left] > height[right]){
                right--;
            }
            else {
                left++;
            }

        }


        return max_size;
    }
};
