class Solution {
public:
    int majorityElement(vector<int>& nums) {
       int n=nums.size();
       unordered_map<int,int>a;
       for(int i=0;i<n;i++){
        a[nums[i]]++;
       }
       n=n/2;
       for(auto p:a){
        if(p.second>n){
            return p.first;
        }
       }
       return 0;
    }
};
