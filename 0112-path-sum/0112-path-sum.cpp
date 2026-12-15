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
    vector<vector<int>> ans;
    bool fill(TreeNode* root, int sum, int &targetSum){
        if(root==NULL) return false;

        sum+=root->val;

        if(root->left == NULL && root->right == NULL){
            if(sum == targetSum){
                return true;
            }
            else{
                return false;
            }
        }
        if(fill(root->left, sum, targetSum)) return true;
        if(fill(root->right, sum, targetSum)) return true;
        return false;
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        int sum=0;
        return fill(root, sum, targetSum);
    }
};