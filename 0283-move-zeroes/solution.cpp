class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        vector<int>ans;
        int cnt=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                cnt++;
            }
            else{
                ans.push_back(nums[i]);
            }
        }
        for(int i=1;i<=cnt;i++){
            ans.push_back(0);
        }
        nums=ans;
    }
};
