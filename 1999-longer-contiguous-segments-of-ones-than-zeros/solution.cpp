class Solution {
public:
    bool checkZeroOnes(string s) {
        int maxi1=0,maxi2=0,cnt1=1,cnt2=1;
        for(int i=0;i<s.length()-1;i++){
            if(s[i]=='1' && s[i+1]=='1'){
                cnt1++;
                maxi1=max(maxi1,cnt1);
            }
            else{
                cnt1=1;
            }
             if(s[i]=='0' && s[i+1]=='0'){
                cnt2++;
                maxi2=max(maxi2,cnt2);
            }
            else{
                cnt2=1;
            }
        }
        if(maxi1>maxi2  || s.size()==1 && s[0]=='1') return true;
        else return false;
    }
};
