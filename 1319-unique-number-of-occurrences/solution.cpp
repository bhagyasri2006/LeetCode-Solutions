class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
       unordered_map<int,int>p;
       unordered_set<int>sett;
       for(int num:arr){
           p[num]++;
       }
       for(auto pair:p){
        if(sett.count(pair.second)){
            return false;
        }
         sett.insert(pair.second);
       }
       return true;
    }
};
