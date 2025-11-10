class Solution {
public:
    int findLucky(vector<int>& arr) {
        unordered_map<int,int>nums;
        for(int num:arr){
            nums[num]++;
        }
        int ans=-1;
        for(auto [num,count]:nums){
           if(num==count){
            ans=max(num,ans);
           }
        }
        return ans;
    }
};
