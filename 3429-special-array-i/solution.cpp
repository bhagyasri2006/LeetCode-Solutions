class Solution {
public:
    bool isArraySpecial(vector<int>& a) {
        if(a.size()==1) return true;
        for(int i=0;i<a.size()-1;i++){
            if(a[i]%2==0 && a[i+1]%2!=0 || a[i]%2!=0 && a[i+1]%2==0){
               continue;
            }
            else{
                return false;
            }
        }
        return true;
    }
};
