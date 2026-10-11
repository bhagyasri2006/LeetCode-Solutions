class Solution {
public:
    bool threeFibonacciSum(int n) {
     if(n<2 || n%2!=0) return false;
        int target=n/2;
        long long a=1,b=1;
        while(a<target){
            long long n_f=a+b;
            a=b;
            b=n_f;
        }
        return a==target;
    }
};
