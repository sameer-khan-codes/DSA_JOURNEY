
class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        int n = intervals.size();

        if (n == 0) {
            return 0;
        }

        vector<int> start, end;

        for (auto it : intervals) {
            start.push_back(it[0]);
            end.push_back(it[1]);
        }

        sort(start.begin(), start.end());
        sort(end.begin(), end.end());

        int i = 0;
        int j = 0;

        int groups = 0;
        int ans = 0;

        while (i < n) {
            if (start[i] <= end[j]) {
                groups++;
                i++;
            }
            else {
                groups--;
                j++;
            }

            ans = max(ans, groups);
        }

        return ans;
    }
};
