class Solution {
bool isVowel(char c){
    c=tolower(c);
    return c=='a'||c=='e'||c=='i'||c=='o'||c=='u';
}
public:
    string reverseVowels(string s) {
        int left=0,right=s.size()-1;
        while(left<right){
            if(isVowel(s[left]) && isVowel(s[right])){
                char temp=s[left];
                s[left]=s[right];
                s[right]=temp;
                left++;
                right--;
            }
            else if(isVowel(s[left])) right--;
            else left++;
        }
        return s;
    }
};
