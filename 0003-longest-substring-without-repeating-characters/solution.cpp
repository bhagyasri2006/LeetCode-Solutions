class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left=0,maxi=0;
        unordered_map<char,int>mp;
        for(int right=0;right<s.size();right++){
            while(mp.find(s[right])!=mp.end()){
                mp.erase(s[left]);
                left++;
            }
            mp[s[right]]++;
            maxi=max(maxi,right-left+1);
        }  
        return maxi;
    }
};
