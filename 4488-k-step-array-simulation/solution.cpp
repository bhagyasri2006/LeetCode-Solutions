class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n=nums.size();
        for(int a=0;a<k;a++){
            vector<int>updated=nums;
            for(int i=0;i<n;i++){
                if(i>0 && nums[i]>nums[i-1]) updated[i]++;
                if(i<n-1&& nums[i]<=nums[i+1]) updated[i]--;
            }
            if(updated==nums) break;
            nums=updated;
        }
        return nums;
    }
};
