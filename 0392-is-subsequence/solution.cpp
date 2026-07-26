class Solution {
public:
    bool isSubsequence(string s, string t) {
      int left=0,right=0;
      while(t.length()>right){
        if(s[left]==t[right] && left<s.length()){
            left++;
            right++;
        }
        else right++;
      }  
        return left==s.length();
    }
};
