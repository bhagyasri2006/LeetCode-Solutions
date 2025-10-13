class Solution {
    public:
    bool IsValid(int i,int j,int n,vector<string>&a){
        int ti=i,tj=j;
        while(ti>=0){
            if(a[ti][tj]=='Q'){
                return false; 
            }
           ti--;
        }
        ti=i,tj=j;
        while(ti>=0 && tj>=0){
            if(a[ti][tj]=='Q') return false;
            ti--;
            tj--;
        }
        ti=i,tj=j;
        while(ti>=0 && tj<n){
            if(a[ti][tj]=='Q') return false;
            ti--;
            tj++;
        }
        return true;
    }
    void solve(int row,vector<vector<string>>&ds,vector<string>&a,int n){
        if(row==n){
            ds.push_back(a);
            return;
        }
        for(int col=0;col<n;col++){
            if(IsValid(row,col,n,a)){
                a[row][col]='Q';
                solve(row+1,ds,a,n);
                a[row][col]='.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>>ds;
        vector<string>a;
        for(int i=0;i<n;i++){
            string s;
            for(int j=0;j<n;j++){
                s+=".";
            }
            a.push_back(s);
        }
        solve(0,ds,a,n);
        return ds;
    }
};
