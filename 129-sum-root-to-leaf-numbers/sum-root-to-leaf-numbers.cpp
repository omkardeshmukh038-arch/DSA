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
    void result(TreeNode* root,int&total,int sum){
        if(root == NULL){
            return;
        }

        sum = sum * 10 + root->val;

        if(root->left == NULL && root->right == NULL){
            total += sum;
        }

        result(root->left,total,sum);
        result(root->right,total,sum);

    }
    int sumNumbers(TreeNode* root) {
        int total = 0;
        result(root,total,0);

        return total;
    }
};