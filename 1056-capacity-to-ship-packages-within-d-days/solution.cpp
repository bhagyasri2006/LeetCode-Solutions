class Solution {
public:
bool canShip(vector<int>&weights,int days,int capacity){
    int daysNeeded=1;
    int currwt=0;
    for(int wt:weights){
        if(currwt+wt<=capacity) currwt+=wt;
        else currwt=wt, daysNeeded++;
    }
    return daysNeeded<=days;
}
    int shipWithinDays(vector<int>& weights, int days) {
        int low=weights[0],high=0;
        for(int i=0;i<weights.size();i++){
            low=max(low,weights[i]);
            high+=weights[i];
        }
        while(low<high){
            int mid=low+(high-low)/2;
            if(canShip(weights,days,mid)) high=mid;
            else low=mid+1;
        }
        return low;
    }
};
