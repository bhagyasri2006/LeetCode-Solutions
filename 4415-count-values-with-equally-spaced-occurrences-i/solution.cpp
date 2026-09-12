class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        int ans=0;
        for(int i=0;i<nums.size();i++){
            for(int j=i+1;j<nums.size();j++){
                for(int k=j+1;k<nums.size();k++){
                    if(nums[i]==nums[j] && nums[j]==nums[k]){
                        int cnt=0;
                        for(int x:nums){
                            if(x==nums[i]){
                                cnt++;
                            }
                        }
                        if(cnt==3 && j-i==k-j) ans++;
                    }
                }
            }
        }
        return ans;
    }
};
