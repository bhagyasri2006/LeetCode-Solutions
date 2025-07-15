import java.util.Arrays;
class Solution {
    public int maxProduct(int[] nums) {
        Arrays.sort(nums);
        int max=nums[nums.length-1];
        int maxx=nums[nums.length-2];
        return (max-1)*(maxx-1);
    }
}
