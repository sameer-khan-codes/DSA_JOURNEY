class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        int m = t.size();
        if (s.empty() || t.empty() || m > n) {
            return "";
        }
        int l = 0;
        int r = 0;
        int hash[256] = {0};
        int sindex = -1;
        int cnt = 0;
        int minlen = INT_MAX;
        for (int i = 0; i < m; i++) {
            hash[t[i]]++;
        }
        while (r < n) {
            hash[s[r]]--;
            if (hash[s[r]] >= 0) {
                cnt++;
            }

            while (cnt == m) {
                if (r - l + 1 < minlen) {
                    minlen = r - l + 1;
                    sindex = l;
                }
                hash[s[l]]++;
                if (hash[s[l]] > 0) {
                    cnt--;
                }
                l++;
            }
            r++;
        }
        return sindex == -1 ? "" : s.substr(sindex, minlen);
    }
};