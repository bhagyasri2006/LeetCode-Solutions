class Solution {
public:
    int maxDistinct(string s) {
        unordered_map<char,int>res;
        for(char ch:s){
            res[ch]++;
        }
        return res.size();
    }
};
