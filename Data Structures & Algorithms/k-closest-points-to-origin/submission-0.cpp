class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int,pair<int, int>>> maxHeap;
        for(vector<int> data : points){
            int curr = data[0]*data[0] + data[1]*data[1];
            maxHeap.push({curr, {data[0], data[1]}});

            if(maxHeap.size() > k)
                maxHeap.pop();
        }

        vector<vector<int>> ans;
        while(!maxHeap.empty()){
            auto coordinates = maxHeap.top().second;
            ans.push_back({coordinates.first, coordinates.second});
            maxHeap.pop();
        }
        return ans;
    }
};
