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
    int checkEqual(TreeNode* root1, TreeNode* root2){
        if(root1==NULL && root2==NULL) return 1;
        if(root1==NULL && root2!=NULL || root2==NULL && root1!=NULL) return 0;
        else if(root1->val==root2->val){
            int l=checkEqual(root1->left, root2->right);
            int r=checkEqual(root1->right, root2->left);
            return (r && l);
        }
        else{
            return 0;
        }
    }
    bool isSymmetric(TreeNode* root) {
        if(root==NULL) return true;
        else if(checkEqual(root->left,root->right)==1) {
            return true;
        }
        else{
            return false;
        }
           
    }
};