class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> um;
        for(string ch : arr){
            um[ch]++;
        }
        vector<string> ans;
        for(int i=0; i<arr.size(); i++){
            if(um[arr[i]] == 1)
                ans.push_back(arr[i]);
        }
        if(ans.size() < k)
            return "";
        return ans[k-1];
    }
};