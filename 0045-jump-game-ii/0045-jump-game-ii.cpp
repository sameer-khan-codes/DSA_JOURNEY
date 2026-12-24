
class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();

        int l = 0;
        int r = 0;
        int jumps = 0;

        while (r < n - 1) {
            int farthest = r;

            for (int i = l; i <= r; i++) {
                farthest = max(farthest, i + nums[i]);
            }

            if (farthest == r) {
                return -1;
            }

            l = r + 1;
            r = farthest;
            jumps++;
        }

        return jumps;
    }
};
