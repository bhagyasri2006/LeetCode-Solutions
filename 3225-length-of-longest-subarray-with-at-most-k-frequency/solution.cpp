class Solution {
public:
    int maxSubarrayLength(vector<int>& nums, int k) {
        int left=0,cnt=0;
        unordered_map<int,int>ans;
        for(int right=0;right<nums.size();right++){
            ans[nums[right]]++;
            while(ans[nums[right]]>k){
                ans[nums[left]]--;
                left++;
            }    
            cnt=max(cnt,right-left+1);        
        }
        return cnt;
    }
};
