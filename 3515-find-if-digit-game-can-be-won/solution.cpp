class Solution {
public:
    bool canAliceWin(vector<int>& nums) {
        int a1=0,b1=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]<10){
                a1=a1+nums[i];
            }
            else{
                b1=b1+nums[i];
            }
        }
        if(a1!=b1){
            return true;
        }
        return false;
    }
};
