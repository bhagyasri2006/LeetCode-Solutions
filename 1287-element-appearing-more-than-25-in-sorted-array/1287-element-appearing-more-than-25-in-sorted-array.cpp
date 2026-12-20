class Solution {
public:
    int findSpecialInteger(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        int cnt=1,n=arr.size();
        for (int i=1;i<n;i++) {
            if (arr[i]==arr[i-1]) cnt++;
             else {
                if (cnt>n/4)return arr[i-1];
                cnt=1;
            }
        }
        return arr[n-1];
    }
};
