class Solution {
public:
    char repeatedCharacter(string s) {
         map<char,int>res;
       for(char ch:s){
        res[ch]++;
        if(res[ch]==2) return ch;
       } 
       return ' ';
    }
};
