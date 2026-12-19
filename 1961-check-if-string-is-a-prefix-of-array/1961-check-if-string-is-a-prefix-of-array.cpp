class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=s.size();
        int j=0;
        for(string word : words)
        {
            for(char ch : word)
            {
                if(s[j]==n || s[j]!=ch)
                {
                    return false;
                }
                j++;
            }
            if(j==n)
            {
                return true;
            }
        }
        return false;
        
    }
};