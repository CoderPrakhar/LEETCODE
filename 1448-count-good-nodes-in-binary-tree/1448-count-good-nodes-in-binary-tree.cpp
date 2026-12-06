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
    int func(TreeNode* root, int maxi){
        if(root == NULL) return 0;
        int c=0;
        if(root->val >= maxi){
            c=1;
        }else{
            c=0;
        }
        maxi = max(maxi, root->val);
        int left = func(root->left, maxi);
        int right = func(root->right ,maxi);
        return c+left+right;
    }
    int goodNodes(TreeNode* root) {
        return func(root, INT_MIN);
    }
};