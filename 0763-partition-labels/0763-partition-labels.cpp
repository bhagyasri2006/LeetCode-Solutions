class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_map<char,int>mp;
        for(int i=0;i<s.size();i++) mp[s[i]]=i;
        vector<int>res;
        int start=0,e=0;
        for(int i=0;i<s.size();i++){
            e=max(e,mp[s[i]]);
            if(i==e){
                res.push_back(e-start+1);
                start=i+1;
            }
        }
        return res;
    }
};