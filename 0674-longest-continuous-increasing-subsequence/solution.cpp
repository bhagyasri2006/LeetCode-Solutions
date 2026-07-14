class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int cnt=1,maxi=1;
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]<nums[i+1]){
                cnt++;
                maxi=max(cnt,maxi);
            }
            else{
                cnt=1;
            }
        }
        return max(maxi,cnt);
    }
};
