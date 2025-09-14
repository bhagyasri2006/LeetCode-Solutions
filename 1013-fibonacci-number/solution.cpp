class Solution {
    int f(int n){
        int ans=0;
        int a=0,b=1;
        for(int i=2;i<=n;i++){
            ans=a+b;
            a=b;
            b=ans;
        }
        return b;
    }
public:
    int fib(int n) {
        if(n==0) return 0;
        return f(n);   
     }
};
