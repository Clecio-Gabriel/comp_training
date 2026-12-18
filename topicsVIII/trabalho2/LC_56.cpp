#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {

        sort(intervals.begin(), intervals.end());

        vector<vector<int>> ret;

        int start = 0;
        for (int i = 1; i < intervals.size(); i++){
            if (intervals[i][0] <= intervals[start][1]){
                if (intervals[i][1] > intervals[start][1])
                    intervals[start][1] = intervals[i][1];
            }
            else{
                ret.push_back(intervals[start]);
                start = i;
            }
        }

        ret.push_back(intervals[start]);

        return ret;

    }
};
