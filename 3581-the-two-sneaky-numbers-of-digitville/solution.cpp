class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        vector<int>ans;
        unordered_map<int,int>res;
        for(int a:nums){
             if(++res[a] ==2){
                ans.push_back(a);
             }           
        }
        return ans;
    }
};
