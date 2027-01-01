class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> um;
        int n = nums.size();
        for(int i=0; i<nums.size(); i++){
            um[nums[i]]++;
        }
        int ans = 0;
        for(pair<int,int> val : um){
            if(val.second > n/2)
                ans = val.first;
                
        }

        return ans;
    }
};