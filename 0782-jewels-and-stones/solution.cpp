class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
       int cnt=0;
       for(char i:jewels){
        for(char j:stones){
            if(i==j){
                cnt++;
            }
        }
       }
       return cnt;
    }
};
