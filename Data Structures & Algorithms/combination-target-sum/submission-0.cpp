class Solution {
public:
    void solve(int start, int remaining, vector<int>& nums, vector<int>& curr, vector<vector<int>>& ans){
        if(remaining == 0){
            ans.push_back(curr);
            return;
        }

        for(int i=start; i<nums.size(); i++){
            if(remaining < nums[i])
                continue;

            curr.push_back(nums[i]);
            solve(i, remaining-nums[i], nums, curr, ans);
            curr.pop_back();
        }
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> curr;
        vector<vector<int>> ans;
        solve(0, target, nums, curr, ans);
        return ans;
    }
};
