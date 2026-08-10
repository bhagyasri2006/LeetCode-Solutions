class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size())  return false;
       unordered_map<char,int>freq1;
       for(int i=0;i<s.length();i++){
        freq1[s[i]]++;
       }
       for(int i=0;i<t.length();i++){
        freq1[t[i]]--;
       }
       for(auto it:freq1){
        if(it.second!=0) return false;
       }
       return true;
    }
};
