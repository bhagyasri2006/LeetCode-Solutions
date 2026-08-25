class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int>diff(n+2,0);
        for(auto booking : bookings){
            int l=booking[0];
            int r=booking[1];
            int value=booking[2];
            diff[l]+=value;
            diff[r+1]-=value;
        }
        for(int i =1; i <=n; i++) {
            diff[i] += diff[i-1];
        }
        vector<int> ans(n);
        for(int i = 1; i <= n; i++) {
            ans[i - 1] = diff[i];
        }
        return ans;
    }
};
