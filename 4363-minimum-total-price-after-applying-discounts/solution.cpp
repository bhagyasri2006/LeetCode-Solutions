class Solution {
public:
    double minPrice(vector<int>& prices, vector<int>& dis) {
        sort(prices.rbegin(),prices.rend());
        sort(dis.rbegin(),dis.rend());
        int k=min(prices.size(),dis.size());
        double total=0;
        for(int p:prices) total+=p;
        for(int i=0;i<k;i++){
            total-=(double)prices[i]*dis[i]/100;
        }
        return (double)total;
    }
};
