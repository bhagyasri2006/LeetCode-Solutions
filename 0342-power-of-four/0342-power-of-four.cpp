class Solution {
public:
    int pow(int num){
        if(num<4) return -1;
        else if(num==4) return 1;
        if(num%4!=0) return -1;
        return pow(num/4); 
    }
    bool isPowerOfFour(int n) {
        if(n==1) return true;
        int x=pow(n);
        if(x==1) return true;
        return false;
    }
};