class Solution {
    public boolean canAliceWin(int[] nums) {
        int cnt1=0,cnt2=0;
        for(int i=0;i<nums.length;i++){
            if(nums[i]>9)
            {
                cnt1=cnt1+nums[i];
            }
            else{
                cnt2=cnt2+nums[i];
            }
        }
        if(cnt1==cnt2){
            return false;
        }
        else {
            return true;
        }
    }
}
