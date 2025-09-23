class Solution {
    int fun(int n){
        int sum=0;
        while(n>0){
            int dig=n%10;
            sum+=dig*dig;
            n=n/10;
        }
        return sum;
    }
public:
    bool isHappy(int n) {
        while(n!=1 && n!=4){
            n=fun(n);
        }
        return n==1;
    }
};
