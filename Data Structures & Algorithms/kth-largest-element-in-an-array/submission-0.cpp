class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int> maxHeap;
        for(int x:nums)
            maxHeap.push(x);
        vector<int> ans;
        while(!maxHeap.empty()){
            ans.push_back(maxHeap.top());
            maxHeap.pop();
        }
        return ans[k-1];
    }
};
