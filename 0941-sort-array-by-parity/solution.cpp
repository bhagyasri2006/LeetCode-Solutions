class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int fst = 0;
        int lst = nums.size()-1;
        while (fst<lst){
            if (nums[fst]%2!=0 && nums[lst]%2==0){
                swap(nums[fst],nums[lst]);
                fst++;
                lst--;
            }
            else if (nums[fst]%2==0){
                fst++;
            }
            else{
                lst--;
            }
        }
        return nums;
    }
};
