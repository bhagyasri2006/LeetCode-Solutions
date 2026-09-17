class Solution {
    bool isLetter(char c){
        return (c >='A' && c<='Z') || (c>='a' && c<='z');
    }
public:
    string reverseOnlyLetters(string s) {
        int left=0,right=s.size()-1;
        while(left<right){
            if(isLetter(s[left]) && isLetter(s[right])){
                char temp=s[left];
                s[left]=s[right];
                s[right]=temp;
                left++;
                right--;
            }
            else if(isLetter(s[left])) right--;
            else left++;
        }
        return s;
    }
};
