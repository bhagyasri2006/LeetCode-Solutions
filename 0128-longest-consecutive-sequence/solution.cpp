class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int cnt=1,maxi=1;
        if(nums.size()==0) return 0;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]==nums[i+1] ) continue;
            else if(nums[i+1]-nums[i]==1) cnt++, maxi=max(cnt,maxi);
            else cnt=1;
        }
         return maxi;
    }
};
