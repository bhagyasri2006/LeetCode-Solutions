class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> current;
        generate(nums, current, 0, result);
        return result;
    }
private:
    void generate(const vector<int>& nums, vector<int>& current, int index, vector<vector<int>>& result) {
        if (index == nums.size()) {
            result.push_back(current); 
            return;
        }
        current.push_back(nums[index]);
        generate(nums, current, index + 1, result);
        current.pop_back();
        generate(nums, current, index + 1, result);
    }
};
