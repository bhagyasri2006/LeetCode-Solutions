class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        int h=candyType.size()/2;
        unordered_set<int>st;
        for(int i:candyType){
            if(st.size()==h) return h;
            st.insert(i);
        }
        return st.size();
    }
};
