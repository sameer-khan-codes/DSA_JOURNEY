    class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        vector<int> freq(101,0);
        for(int i=0;i<n;i++){
            freq[bulbs[i]]^=1;
        }
        vector<int> ans;
        for(int i=0;i<101;i++){
            if(freq[i]==1){
                ans.push_back(i);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};