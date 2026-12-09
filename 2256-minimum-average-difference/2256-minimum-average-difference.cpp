class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int  n=nums.size();
        vector<long long > prefsum;
        vector<long long > suffsum;
        long long  sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            prefsum.push_back(sum);
        }
        for(int i=0;i<n;i++){
            sum-=nums[i];
            suffsum.push_back(sum);
        }
        vector<int> avgsum;
        for(int i=0;i<n;i++){
            int avg;
            if(i==n-1) avg=prefsum[i]/(i+1);
            else avg=abs(prefsum[i]/(i+1)-suffsum[i]/(n-i-1));
            avgsum.push_back(avg);
        }
        int ans=0;
        int mini=INT_MAX;
        for(int i=0;i<n;i++){
            if(avgsum[i]<mini){
              mini=avgsum[i];
              ans=i;
            }
        }
        if(nums.size()==1)return 0;
        return ans;
    }
};