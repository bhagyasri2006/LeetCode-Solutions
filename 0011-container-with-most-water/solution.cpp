class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int maxi=0,left=0,right=n-1,res=0;
        for(int i=0;i<n;i++){
            res=(min(height[left],height[right]))*(right-left);
            maxi=max(res,maxi);
            if(height[left]<height[right]) left++;
            else right--;
        }   
        return maxi;
    }
};
