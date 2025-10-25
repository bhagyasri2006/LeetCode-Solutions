class Solution {
public:
    int totalMoney(int n) {
        int p=n/7;
        int d=n%7;
        return (p*(49+7*p)+d*(2*p+d+1))/2;
    }
};
