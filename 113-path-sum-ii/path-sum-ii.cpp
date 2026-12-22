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
    void result(TreeNode* root,int target, vector<vector<int>>&ans, vector<int>&nums,int sum){
        if(root == NULL){
            return;
        }

        sum += root->val;
        nums.push_back(root->val);

        if(root->left == NULL && root->right == NULL){
            if(sum == target){
                ans.push_back(nums);

            }else{
                sum -= root->val;
                
            }
        }

        result(root->left,target,ans,nums,sum);
        
        result(root->right,target,ans,nums,sum);

        nums.pop_back();
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {

        vector<vector<int>> ans;
        vector<int> nums;
        result(root,targetSum,ans,nums,0);

        return ans;
        
    }
};