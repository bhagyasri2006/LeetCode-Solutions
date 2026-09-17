class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int cnt0 = 0, cnt1 = 0, maxi = 0;
        unordered_map<int,int> mp;
        mp[0] = -1;
        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] == 0)  cnt0++;
            else  cnt1++;
            int diff = cnt1 - cnt0;
            if(mp.find(diff) != mp.end())  maxi = max(maxi, i - mp[diff]);
            else  mp[diff] = i;
        }
        return maxi;
    }
};
