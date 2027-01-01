class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        unordered_map<int,int> um;
        for(int x : nums)
            um[x]++;

        for(pair<int,int> val : um){
            if(val.second > n/3)
                ans.push_back(val.first);
        }
        return ans;
    }
};