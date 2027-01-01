class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxEnding = nums[0];
        int minEnding = nums[0];
        int ans = nums[0];
        for(int i=1; i<nums.size(); i++){
            int x = nums[i];
            int newMax = max({x, x*maxEnding, x*minEnding});
            int newMin = min({x, x*maxEnding, x*minEnding});
            
            maxEnding = newMax;
            minEnding = newMin;

            ans = max(ans, maxEnding);
        }
        return ans;
    }
};
