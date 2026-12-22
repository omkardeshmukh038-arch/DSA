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
    bool result(TreeNode* root , int target,int sum){
        if(root == NULL){
            return false;
        }
        sum += root->val;

        if(root->left == NULL && root->right == NULL){
            if(sum == target){
                return true;
            }else{
                return false;
            }
        }
        bool ans1 = result(root->left,target,sum);
        bool ans2 = result(root->right,target,sum);

        return ans1||ans2;
    }
    bool hasPathSum(TreeNode* root, int targetSum) {

        return result(root,targetSum,0);
        

    }
};