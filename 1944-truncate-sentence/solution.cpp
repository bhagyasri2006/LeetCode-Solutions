class Solution {
public:
    string truncateSentence(string s, int k) {
        string newString;
        int cnt=0;
        int n=s.size();
        for(int i=0;i<n;i++){
            if(cnt<k){
                if(s[i]==' '){
                    cnt++;
                    if(cnt==k){
                        break;
                    }
                }
                newString=newString+s[i];
            }
        }
        return newString;
    }
};
