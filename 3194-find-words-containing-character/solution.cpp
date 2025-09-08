class Solution {
public:
    vector<int> findWordsContaining(vector<string>& words, char x) {
        vector<int>ans;
        for(int i=0;i<words.size();i++){
            if(fun(words[i],x)){
                ans.push_back(i);
            }
        }
        return ans;
    }
    bool fun(string s,char c){
        for(char ec:s){
            if(ec==c){
                return true;
            }
        }
        return false;
    }
};
