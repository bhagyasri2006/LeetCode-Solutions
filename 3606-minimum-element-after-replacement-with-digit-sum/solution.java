class Solution {
    public int minElement(int[] nums) {
        int min=100000;
        int N;
        for(int eachnum:nums){
            N= sumofdig(eachnum);
            if(N<min){
                min=N;
            }
        }
        return min;
        

    }
    private int sumofdig(int n){
       int sum=0;
       while(n>0){
         int dig=n%10;
         sum=sum+dig;
         n=n/10;
       }
       return sum;
    }
}
