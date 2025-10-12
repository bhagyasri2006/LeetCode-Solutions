class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int>copy=arr;
        sort(copy.begin(),copy.end());
        unordered_map<int,int>m;
        int temp=1;
        for(int i=0;i<arr.size();i++){
            if(m[copy[i]]==0){
                m[copy[i]]=temp;
                temp++;
            }
        }
        for(int i=0;i<arr.size();i++){
            arr[i]=m[arr[i]];
        }
        return arr;
    }
};
