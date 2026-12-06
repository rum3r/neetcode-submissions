class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> cur;
        dfs(nums, target, ans, cur, 0);
        return ans;
    }
    
    void dfs(vector<int>& nums, int target, vector<vector<int>>& ans, vector<int>& cur, int i) {
        if (target == 0) {
            ans.push_back(cur);
            return;
        }
        if (target < 0 || i >= nums.size()) {
            return;
        }
        
        dfs(nums, target, ans, cur, i+1);
        
        cur.push_back(nums[i]);
        dfs(nums, target - nums[i], ans, cur, i);
        cur.pop_back();
    }
};