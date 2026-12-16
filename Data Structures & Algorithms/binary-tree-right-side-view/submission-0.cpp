/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        vector<vector<int>> ans;
        vector<int> temp;
        if(!root)
            return temp;

        queue<TreeNode*> q;
        q.push(root);

        while(1){
            int size = q.size();
            if(size == 0)
                return getLastElements(ans);

            vector<int> data;
            while(size > 0){
                TreeNode* temp = q.front();
                q.pop();
                data.push_back(temp->val);

                if(temp->left != NULL)
                    q.push(temp->left);

                if(temp->right != NULL)
                    q.push(temp->right);

                size--;
            }
            ans.push_back(data);
        }
        return getLastElements(ans);
    }
    private:
        vector<int> getLastElements(const vector<vector<int>>& ans) {
        vector<int> result;
        result.reserve(ans.size());

        for (const auto& innerVec : ans) {
            if (!innerVec.empty()) {
                result.push_back(innerVec.back());
            }
        }

        return result;
    }
};
