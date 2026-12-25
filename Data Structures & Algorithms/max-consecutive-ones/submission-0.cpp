class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int curr=0, maxV=0;
        for(int x:nums){
            if(x==1){
                curr++;
                maxV = max(maxV, curr);
            }
            else
                curr=0;
        }
        return maxV;
    }
};