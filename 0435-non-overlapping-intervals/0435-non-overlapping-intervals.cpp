
class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();

        sort(intervals.begin(), intervals.end(),
             [](auto &a, auto &b) {
                 return a[1] < b[1];
             });

        int cnt = 0;
        int lastend = 0;

        for (int i = 0; i < n; i++) {
            if (cnt == 0 || intervals[i][0] >= lastend) {
                cnt++;
                lastend = intervals[i][1];
            }
        }

        return n - cnt;
    }
};
