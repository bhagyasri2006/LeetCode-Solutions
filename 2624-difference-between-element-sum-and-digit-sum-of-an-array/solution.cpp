class Solution {
public:
    int sum(int n){
        int sum=0;
        while(n>0){
            int digit=n%10;
            sum=sum+digit;
            n=n/10;
           
        }
        return sum;
    }
    int differenceOfSum(vector<int>& nums) {
        int sum1=0,sum2=0;
        for(int i=0;i<nums.size();i++){
            sum1=sum1+nums[i];
        }
        for(int eachdig:nums){
            sum2+=sum(eachdig);
        }
        if(sum1>sum2){
          return sum1-sum2;
        }
        else{
            return sum2-sum1;
        }
    }
};
