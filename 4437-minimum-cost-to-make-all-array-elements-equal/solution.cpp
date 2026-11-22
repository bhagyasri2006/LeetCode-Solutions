class Solution {
public:
    long long minCost(vector<int>& nums) {
        int n=nums.size();
        long long ans=LLONG_MAX;
        int i=0;
        while(i<n){
            int j=i+1;
            while(j<n && nums[j]==nums[i]) j++;
            if(i<=n-2 && j>=2){
                long long len=j-i;
                long long cost=1LL*(n-len)*nums[i];
                ans=min(ans,cost);
            }
            i=j;
        }
        return ans;
    }
};
