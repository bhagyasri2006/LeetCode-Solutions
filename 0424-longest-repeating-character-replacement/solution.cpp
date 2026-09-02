class Solution {
public:
    int characterReplacement(string s, int k) {
        int left=0,ans=0;
        unordered_map<char,int>mp;
        for(int right=0;right<s.length();right++){
            mp[s[right]]++;
            int max_f=0;
            for(auto m:mp) max_f=max(max_f,m.second);
            while((right-left+1)-max_f>k) mp[s[left]]--, left++;
            ans=max(ans,right-left+1);
        }
        return ans;
    }
};
