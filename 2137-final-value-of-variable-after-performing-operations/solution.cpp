class Solution {
    int fun(string s){
        if(s=="x++" || s=="++x" || s=="X++" || s=="++X"){
           return 1;
        }
        return -1;
    }
public:
    int finalValueAfterOperations(vector<string>& operations) {
        int ans=0;
        for(string p:operations){
            ans=ans+fun(p);
        }
        return ans;
    }
};
