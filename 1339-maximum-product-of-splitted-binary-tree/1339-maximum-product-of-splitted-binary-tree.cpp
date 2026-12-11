class Solution {
public:
    long long SUM = 0;
    long long maxP = 0;

    int totalSum(TreeNode* root) {
        if(root == NULL) return 0;

        int left = totalSum(root->left);
        int right = totalSum(root->right);

        return root->val + left + right;
    }

    long long dfs(TreeNode* root) {
        if(root == NULL) return 0;

        long long left = dfs(root->left);
        long long right = dfs(root->right);

        long long s1 = root->val + left + right;
        long long s2 = SUM - s1;

        maxP = max(maxP, s1 * s2);

        return s1;
    }

    int maxProduct(TreeNode* root) {
        if(root == NULL) return 0;

        SUM = totalSum(root);
        maxP = 0;

        dfs(root);

        return maxP % 1000000007;
    }
};