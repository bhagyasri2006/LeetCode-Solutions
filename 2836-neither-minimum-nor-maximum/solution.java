class Solution {
    public int findNonMinOrMax(int[] nums) {
      int  maxi=nums[0],mini=nums[0];
        for(int i=0;i<nums.length;i++){
            if(nums[i]>maxi){
                maxi=nums[i];
            }
        }
        for(int i=0;i<nums.length;i++)
    {
         if(nums[i]<mini){
                mini=nums[i];
            }
    }
        for(int i=0;i<nums.length;i++){
            if(nums[i]!=maxi && nums[i]!=mini){
                return nums[i];
            }
        }
        return -1;
    }
}
