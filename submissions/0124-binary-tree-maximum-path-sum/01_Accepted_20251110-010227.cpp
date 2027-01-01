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
    int sum=INT_MIN;
    int maxPathSum(TreeNode* root) {
        findHeight((root), sum);
        return sum;
    }
    int findHeight(TreeNode* root, int &sum){
        if(root==NULL) return 0;
        int lh = max(0,(findHeight((root->left), sum)));
        int rh = max(0,(findHeight((root->right), sum)));
        sum=max(sum,lh+rh+(root->val));
        return (max(lh, rh) +root->val);
    }
};