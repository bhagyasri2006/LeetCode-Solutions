class Solution {
public:
    string predictPartyVictory(string senate) {
        queue<int>r;
        queue<int>d;
        int n=senate.size();
        for(int i=0;i<senate.size();i++){
            if(senate[i]=='R') r.push(i);
            else d.push(i);
        }
        while(!r.empty() && !d.empty()){
            if(r.front()<d.front()){
                // int front=d.front();
                d.pop();
                r.push(r.front()+n);
                r.pop();
            }
            else{
                r.pop();
                d.push(d.front()+n);
                d.pop();
            }
        }
        if(r.empty()) return "Dire";
        else return "Radiant";
    } 
};
