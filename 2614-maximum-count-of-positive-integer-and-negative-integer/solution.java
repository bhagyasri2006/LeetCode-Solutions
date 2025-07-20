class Solution {
    public int maximumCount(int[] nums) {
         int cnt1=0;
         int cnt2=0;
         int cnt=0;
         for(int i=0;i<nums.length;i++){
            if(nums[i]<0 ){
                cnt1++;
            }
            else if(nums[i]>0){
                cnt2++;
            }
            else{
                cnt++;
            }
         }
         if(cnt1>cnt2){
            return cnt1;
         }
         else{
            return cnt2;
         }
    }
}
