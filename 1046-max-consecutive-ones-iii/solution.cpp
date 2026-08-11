class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left=0,z=0,max_ones=0;
        for(int right=0;right<nums.size();right++){
            if(nums[right]==0) z++;
            while(z>k){
                if(nums[left]==0) z--;
                left++;
            }
        max_ones=max(max_ones,right-left+1);
        }
        return max_ones;
    }
};
