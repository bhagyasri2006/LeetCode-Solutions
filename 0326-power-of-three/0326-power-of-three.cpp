class Solution {
public:
    bool isPowerOfThree(int n) {
        if(n==1) return true;
        int x=pow(n);
        if(x==1) return true;
        return false;
    }
    int pow(int n){
        if(n<3) return -1;
        else if(n==3) return 1;
        if(n%3!=0) return -1;
        return pow(n/3);
    }
};