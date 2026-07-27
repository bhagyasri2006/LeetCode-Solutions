class Solution {
public:
    bool makeEqual(vector<string>& words) {
        unordered_map<char,int>res;
        for(string word:words){
            for(char ch:word){
                res[ch]++;
            }
        }
        for(auto it:res){
            if(it.second%words.size()!=0) return false;
        }
        return true;
    }
};
