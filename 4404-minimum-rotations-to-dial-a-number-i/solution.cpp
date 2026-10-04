class Solution {
public:
    int minRotations(string s) {
        int curr=0;
        int ans=0;
        for(char c:s){
            int dig=c-'0';
            int diff=abs(curr-dig);
            ans+=min(diff,10-diff);
            curr=dig;
        }
        return ans;
    }
};
