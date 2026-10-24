class Solution {
public:
    long long countSubarrays(vector<int>& nums, int minK, int maxK) {
        long long ans=0;
        long long cnt=0;
        for(int num:nums){
            if(num>=minK && num<=maxK) cnt++,ans+=cnt;
            else cnt=0;
        }
        return ans;
    }
};
