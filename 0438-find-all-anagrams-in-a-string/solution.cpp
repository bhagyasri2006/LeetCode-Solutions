class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        unordered_map<char,int>mp1;
        unordered_map<char,int>mp2;
        vector<int>ans;
        int k=p.length(),left=0,right=0;
        for(int i:p) mp1[i]++;
        for(right=0;right<s.length();right++){
            mp2[s[right]]++;
            if(right>=k-1){
                if(mp1==mp2) ans.push_back(left);
                mp2[s[left]]--;
                if (mp2[s[left]] == 0) {
                    mp2.erase(s[left]);
                }
                left++;
            }
        }
        return ans;
    }
};
