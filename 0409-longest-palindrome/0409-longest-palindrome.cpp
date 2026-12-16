class Solution {
public:
    int longestPalindrome(string s) {
        unordered_set<char>st;
        int l=0;
        for(char c:s){
            if(st.find(c)!=st.end()){
                st.erase(c);
                l+=2;
            }
            else st.insert(c);
        }
        if(!st.empty()) l++;
        return l;
    }
};