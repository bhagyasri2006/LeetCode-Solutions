class Solution {
public:
    bool isPalindrome(int num) {
        long long reverse=0;
        if(num<0) return false;
        long long n=num;
        while(num>0){
            long long digit=num%10;
            reverse=reverse * 10 +digit;
            num=num/10;
        }
        if(n==reverse) return true;
        else return false;
    }
};
