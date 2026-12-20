class Solution {
public:
    void nextPermutation(vector<int>& arr) {
        int right=arr.size()-1;
        while(right>0 && arr[right]<=arr[right-1])right--;
        int pivot=right-1;
        if(pivot>=0){
        for(int i=arr.size()-1;i>pivot;i--){
            if(arr[pivot]<arr[i]){
                swap(arr[i],arr[pivot]);
                break;
            }
        }
        }
        sort(arr.begin()+pivot+1,arr.end());
    }
};