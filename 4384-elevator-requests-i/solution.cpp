class Solution {
public:
    int elevatorRequests(int n, vector<int>& requests) {
        int sum=0,cur=0;
        for(int i=0;i<requests.size();i++){
            sum+=abs(cur-requests[i]);
            cur=requests[i];
        }
        return sum;
    }
};
