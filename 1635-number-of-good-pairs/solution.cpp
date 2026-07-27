class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
      unordered_map<int,int>freq;
      int ans=0;
      for(int i=0;i<nums.size();i++){
        freq[nums[i]]++;
      }  
      int sum=0;
      for(auto it :freq){
        int f=it.second;
        ans+=(f*(f-1))/2;
      }
      return ans;
    }
};
