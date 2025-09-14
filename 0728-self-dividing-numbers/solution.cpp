class Solution {
    int fun(int num){
        int od=num;
        while(num>0){
            int digit=num%10;
            if(digit==0) return false;
            if(od%digit!=0) return false;
            num=num/10;
        }
        return true;
    }
public:        
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int>ans;
        for(int i=left;i<=right;i++){
           if(fun(i)){
            ans.push_back(i);
           }
        }
        return ans;
    }
};
