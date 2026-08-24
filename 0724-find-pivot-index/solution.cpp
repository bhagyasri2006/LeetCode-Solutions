class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n=nums.size();
        vector<int>psum(n+1);
        int rs=0;
        for(int i=0;i<n;i++){
            rs+=nums[i];
            psum[i+1]=rs;
        }
        for(int i=0;i<n;i++){
            int lsum=psum[i];
            int rsum=psum[n]-psum[i+1];
            if(lsum==rsum) return i;
        }
        return -1;
    }
};
