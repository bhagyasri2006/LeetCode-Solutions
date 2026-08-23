class Solution {
public:
    vector<vector<int>> findWinners(vector<vector<int>>& matches) {
       unordered_map<int,int>los;
       for(int i=0;i<matches.size();i++){
        int lose=matches[i][1];
        los[lose]++;
       }
       vector<int>notLos;
       vector<int>onceLos;
       for(int i=0;i<matches.size();i++){
         int win=matches[i][0];
         int loss=matches[i][1];
         if(los.find(win)==los.end()){
            notLos.push_back(win);
            los[win]=2;
         }
         if(los[loss]==1){
            onceLos.push_back(loss);
         }
       }
        sort(notLos.begin(),notLos.end());
        sort(onceLos.begin(),onceLos.end());
        return{notLos,onceLos};
    }
};
