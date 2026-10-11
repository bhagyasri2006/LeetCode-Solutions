class Solution {
public:
    vector<int> maxPrimes(int n, int s) {
        vector<int>pss(int n,int s);
        if(n<2 || s<2) return {};
        vector<bool>isp(n+1,true);
        isp[0]=isp[1]=false;
        for(int p=2;p*p<=n;++p){
            if(isp[p]){
                for(int i=p*p;i<=n;i+=p) isp[i]=false;
            }
        }
        vector<int>primes;
        for(int i=2;i<=n;++i){
            if(isp[i]) primes.push_back(i);
        }
        vector<int>res;
        long long cs=0;
        for (int prime:primes){
            if(cs+prime<=s){
                cs+=prime;
                res.push_back(prime);
            }
            else break;
        }
        return res;
    }
};
