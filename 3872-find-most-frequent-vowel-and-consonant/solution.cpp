class Solution {
public:
    int maxFreqSum(string s) {
        unordered_map<char,int>c;
        for(char ch:s){
           c[ch]++;
        }  
        int maxV=0;
        int maxC=0;
        for(auto it:c){
            if(it.first=='a'||it.first=='e'|| it.first=='i'|| it.first=='o'||it.first=='u'){
                maxV=max(maxV,it.second);
            }
            else{
                maxC=max(maxC,it.second);
            }
        }
        return maxV+maxC;
    }
};
