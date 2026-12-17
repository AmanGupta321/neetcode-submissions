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
    int maxSoFar = INT_MIN;
    int goodNodes(TreeNode* root) {
        return dfs(root, maxSoFar);
    }

    int dfs(TreeNode* root, int maxSoFar){
        if(!root)
            return 0;
    
        int isGood = 0;
        if(root->val >= maxSoFar){
            isGood = 1;
            maxSoFar = root->val;
        }

        int left = dfs(root->left, maxSoFar);
        int right = dfs(root->right, maxSoFar);

        return isGood + left + right;
    }
};
