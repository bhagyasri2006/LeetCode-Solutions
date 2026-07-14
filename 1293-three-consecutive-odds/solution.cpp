class Solution {
public:
    bool threeConsecutiveOdds(vector<int>& arr) {
        int cnt=0;
        if(arr.size()<=2) return false;
        for(int i=0;i<arr.size()-2;i++){
            if(arr[i]%2!=0 && arr[i+1]%2!=0 && arr[i+2]%2!=0){
                cnt++;
            }
        }
        if(cnt>=1) return true;
        else return false;
    }
};
