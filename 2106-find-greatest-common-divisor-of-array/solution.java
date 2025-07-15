class Solution {
    public int findGCD(int[] nums) {
        int maxi=nums[0],mini=nums[0];
          for(int i=1;i<nums.length;i++){
            if(nums[i]>maxi){
                maxi=nums[i];
            }
             if(nums[i]<mini){
                mini=nums[i];
            }
        }
         return gcd(mini,maxi);
    }
    static int gcd(int a,int b)
    {
        while(b!=0){
            int temp= b;
            b=a % b;
            a=temp;
        }
    return a;
    }
}
