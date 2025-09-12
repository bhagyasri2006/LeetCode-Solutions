class Solution {
public:
    bool judgeCircle(string moves) {
        int u=0,r=0,l=0,d=0;
        for(auto i: moves){
            if(i=='U') u++;
            if(i=='D') d++;
            if(i=='L') l++;
            if(i=='R') r++;
        }
        if(u==d && l==r){
            return true;
        }
        else{
            return false;
        }
    }
};
