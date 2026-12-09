class Solution {
public:
    bool isPowerOfTwo(int n) {
        if(n==1) return true;
        int x=pow(n);
        if(x==1)return true;
        return false;
    }
    int pow(int num){
        if(num<2) return -1;
        else if(num==2) return 1;
        if(num%2!=0) return -1;
        return pow(num/2);
    }
};