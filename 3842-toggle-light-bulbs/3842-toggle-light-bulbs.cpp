class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(),bulbs.end());
        unordered_map<int,int> freq;
        vector<int> ans;
        for(int x:bulbs)freq[x]++;
        for(int x:bulbs){
            if(freq[x]%2!=0){
                ans.push_back(x);
                freq[x]=0;
            }
        }
        return ans;
    }
};