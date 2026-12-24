
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {

        if (intervals.empty())
            return {};

        sort(intervals.begin(), intervals.end());

        vector<vector<int>> ans;

        int f = intervals[0][0];
        int s = intervals[0][1];

        for (int i = 1; i < intervals.size(); i++) {

            if (intervals[i][0] <= s) {
                s = max(s, intervals[i][1]);
            } else {
                ans.push_back({f, s});

                f = intervals[i][0];
                s = intervals[i][1];
            }
        }

        ans.push_back({f, s});

        return ans;
    }
};
