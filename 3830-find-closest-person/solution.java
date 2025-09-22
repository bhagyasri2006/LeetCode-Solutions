class Solution {
    public int findClosest(int x, int y, int z) {
        int c=Math.abs(z-x);
        int d=Math.abs(z-y);

        if(c>d){
            return 2;
        }
        else if(c<d){
            return 1;
        }
        else{
            return 0;
        }
    }
}
