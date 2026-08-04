class Solution {
public:
    double minimumAverage(vector<int>& nums) {
        int n=nums.size();
        double minavg=INT_MAX;
        sort(nums.begin(),nums.end());
        int left=0,right=n-1;
        for(int i=0;i<n/2;i++){
            double avg=(double)(nums[left]+nums[right])/2;
            minavg=min(minavg,avg);
            left++;
            right--;
        }
        return (double)minavg;
    }
};
