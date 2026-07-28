class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int left=0,right=0,cnt=0,bMax=INT_MIN;
        for(right=0;right<blocks.size();right++){
            if(blocks[right]=='B') cnt++;
            if(right>=k-1){
                bMax=max(bMax,cnt);
                if(blocks[left]=='B') cnt--;
                left++;
            }
        }
        return k-bMax;
    }
};
