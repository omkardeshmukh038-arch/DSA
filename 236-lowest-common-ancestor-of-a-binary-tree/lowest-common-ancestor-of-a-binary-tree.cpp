/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    int ancestor(TreeNode* root, TreeNode* p, TreeNode* q, TreeNode* &ans){
        if(root == NULL){
            return 0;
        }

        int a = ancestor(root->left,p,q,ans);
        int b = ancestor(root->right,p,q,ans);
        int self = 0;
        if(root == p || root == q){
            self = 1;
        }
        int total = self+a+b;

        if(total == 2 && ans == NULL){
            ans = root;
        }

        return total;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {

        TreeNode* ans = nullptr;
        ancestor(root,p,q,ans);

        return ans;
        
    }
};