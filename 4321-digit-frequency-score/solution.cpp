class Solution {
public:
    int digitFrequencyScore(int n) {
        unordered_map<int,int>res;
        if(n==0) return 0;
        while(n>0){
            int dig=n%10;
            res[dig]++;
            n/=10;
        }
        int sum=0;
        for(auto t:res){
            sum+=t.first*t.second;
        }
        return sum;
    }
};
