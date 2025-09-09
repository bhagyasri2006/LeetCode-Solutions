class Solution {
    int fun(int n){
        int sum=0;
        while(n>0){
            int digit=n%10;
            sum=sum+digit;
            n=n/10;
        }
        return sum;
    }
public:
    int addDigits(int num) {
        int a=fun(num);
     while(a>9){
        a=fun(a);
     }
     return a;
    }
};
