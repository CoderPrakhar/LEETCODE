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
    TreeNode* reverseOddLevels(TreeNode* root) {
        queue<TreeNode*>q;
        q.push(root);
        int level = 0;
        while(!q.empty()){
            int n=q.size();
            vector<TreeNode*> temp;
            while(n--){
                TreeNode* curr = q.front();
                q.pop();

                temp.push_back(curr);
                
                if(curr->left){
                    q.push(curr->left);
                }
                if(curr->right){
                    q.push(curr->right);
                }
            }
            if(level%2 == 1){
                int i=0;
                int j=temp.size()-1;
                while(i<j){
                    int tempVal  = temp[i]->val;
                    temp[i]->val = temp[j]->val;
                    temp[j]->val = tempVal;

                    i++, j--;
                }
            }
            level++;
        }
        return root;
    }
};