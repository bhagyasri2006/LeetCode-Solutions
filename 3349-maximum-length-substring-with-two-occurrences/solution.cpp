class Solution {
public:
    int maximumLengthSubstring(string s) {
        int left=0,maxi=0;
        unordered_map<char,int>mp;
        for(int right=0;right<s.length();right++){
            mp[s[right]]++;
            while(mp[s[right]]>2){
                mp[s[left]]--;
                left++;
            }
            maxi=max(maxi,right-left+1);
        }
        return maxi;
    }
};
