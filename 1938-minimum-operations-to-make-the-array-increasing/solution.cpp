class Solution {
public:
    int minOperations(vector<int>& nums) {
            int sum=0;
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]>=nums[i+1]){
                int x=(nums[i]+1)-nums[i+1];
                sum=sum+x;
                nums[i+1]=nums[i]+1;
            }
        }
        return sum;
    }
};
