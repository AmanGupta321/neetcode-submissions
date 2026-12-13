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
    int diameterOfBinaryTree(TreeNode* root) {
        if(root == nullptr)
            return NULL;

        int leftDepth = maxDepth(root->left);
        int rightDepth = maxDepth(root->right);
        int maximumDepth = leftDepth + rightDepth;
        int sub = max(diameterOfBinaryTree(root->left), diameterOfBinaryTree(root->right));
        return max(sub, maximumDepth);
    }
    int maxDepth(TreeNode* root){
        if(!root)
            return NULL;

        int leftDepth = maxDepth(root->left);
        int rightDepth = maxDepth(root->right);
        return 1+max(leftDepth, rightDepth);
    }
};
