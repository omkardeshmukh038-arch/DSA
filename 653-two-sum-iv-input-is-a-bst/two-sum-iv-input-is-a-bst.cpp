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
    void twoSum(TreeNode* root, vector<int>& ans){
        if(root == NULL){
            return;
        }

        twoSum(root->left,ans);
        ans.push_back(root->val);
        twoSum(root->right,ans);

    }
    bool findTarget(TreeNode* root, int k) {
        vector<int> ans;
        twoSum(root,ans);

        int i=0;
        int j=ans.size()-1;
        while(i < j){
            int sum = ans[i] + ans[j];
            if(sum == k){
                return true;
            }else if(sum < k){
                i++;
            }else{
                j--;
            }
        }

        return false;
        
    }
};