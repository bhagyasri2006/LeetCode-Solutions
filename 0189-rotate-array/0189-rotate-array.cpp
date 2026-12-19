class Solution {
public:
    void rotate(vector<int>& arr, int k) {
        vector<int>ans;
        int n=arr.size();
        k=k%n;
        for(int i=n-k;i<n;i++) ans.push_back(arr[i]);
        for(int i=0;i<n-k;i++) ans.push_back(arr[i]);
        arr=ans;
    }
};