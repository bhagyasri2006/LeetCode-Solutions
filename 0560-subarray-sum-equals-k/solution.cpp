class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>seen;
        int psum=0,cnt=0,req=0;
        seen[0]=1;
        for(int i=0;i<nums.size();i++){
            psum+=nums[i];
            req=psum-k;
            if(seen.find(req)!=seen.end()){
                cnt+=seen[req];
            }
            seen[psum]++;
        }
        return cnt;
    }
};
