class Solution {
public:
    int maxVowels(string s, int k) {
        int right=0,left=0,vMax=0,cnt=0;
        for(right=0;right<s.length();right++){
            if(s[right]=='a' || s[right]=='e' || s[right]=='i' || s[right]=='o' || s[right]=='u') cnt++;
            if(right>=k-1){
                vMax=max(cnt,vMax);
            if(s[left]=='a' || s[left]=='i' || s[left]=='e' || s[left]=='o' || s[left]=='u') cnt--;
            left++;
            }
        }
        return vMax;
    }
};
