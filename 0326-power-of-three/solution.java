class Solution {
    public boolean isPowerOfThree(int n) {
      int p=1162261467;
      return n>0 && p%n==0;
    }
}
