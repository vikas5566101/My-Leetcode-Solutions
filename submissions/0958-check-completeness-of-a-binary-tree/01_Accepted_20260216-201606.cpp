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
    int countNodes(TreeNode* root){
        if(root==NULL) return 0;
        else if(root->left==nullptr && root->right==nullptr) return 1;
        else{
            return 1+(countNodes(root->left))+(countNodes(root->right));
        }
    }
    bool iscbt(TreeNode* root, int index, int cnt){
        if(root==nullptr) return true;
        if(index>=cnt) return false;
        else{
            bool left=iscbt(root->left,2*index+1,cnt);
            bool right=iscbt(root->right,2*index+2,cnt);
            return (left && right);
        }
    }
    bool isCompleteTree(TreeNode* root) {
       int tnodes=countNodes(root);
       return iscbt(root,0,tnodes);

    }
};