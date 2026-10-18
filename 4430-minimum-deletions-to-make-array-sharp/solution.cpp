class Solution {
public:
    int minDeletions(vector<int>& nums) {
    return nums.size()-(unique(nums.begin(),nums.end())-nums.begin());        
    }
};
