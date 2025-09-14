class Solution {
   int sum=0;
    int fac(int n){
        for(int i=1;i<n;i++){
            if(n%i==0){
               sum=sum+i;
            }
        }
        return sum;
    }
public:
    bool checkPerfectNumber(int num) {
        int a= fac(num);
        if(a==num){
            return true;
        }
        return false;
    }
};
