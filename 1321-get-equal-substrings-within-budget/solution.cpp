class Solution {
public:
    int equalSubstring(string s, string t, int maxCost) {
       int left=0,c_cost=0,max_l=0;
       for(int right=0;right<s.length();right++){
            c_cost+=abs(s[right]-t[right]);
            while(c_cost>maxCost){
                c_cost-=abs(s[left]-t[left]);
                left++;
            }
            max_l=max(max_l,right-left+1);
       }
       return max_l;
    }
};
