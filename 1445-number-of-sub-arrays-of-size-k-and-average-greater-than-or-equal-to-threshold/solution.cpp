class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int right=0,left=0;
        int cnt=0;
        double currSum=0,cAvg=0;
        for(right=0;right<arr.size();right++){
            currSum+=arr[right];
            if(right>=k-1){
                cAvg=currSum/k;
                if(cAvg>=threshold){
                    cnt++;
                }
                currSum-=arr[left];
                left++;
            }
        }
        return cnt;
    }
};
