class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int right=0;
        double maxAvg=INT_MIN,currSum=0;
        for(right=0;right<nums.size();right++){
            currSum+=nums[right];
            if(right>=k-1){
                double cAvg=currSum/k;
                maxAvg=max(maxAvg,cAvg);
                currSum-=nums[right-k+1];
            }
        }
        return maxAvg;
    }
};
