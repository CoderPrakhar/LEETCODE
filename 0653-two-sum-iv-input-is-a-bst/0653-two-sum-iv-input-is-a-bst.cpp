
class BSTIterator {
    stack<TreeNode*> st;
    bool reverse;

    void pushAll(TreeNode* node) {
        while(node != NULL) {
            st.push(node);

            if(reverse == true) {
                node = node->right;
            }
            else {
                node = node->left;
            }
        }
    }

public:
    BSTIterator(TreeNode* root, bool isReverse) {
        reverse = isReverse;
        pushAll(root);
    }

    bool hasNext() {
        return !st.empty();
    }

    int next() {
        TreeNode* node = st.top();
        st.pop();

        if(!reverse) {
            pushAll(node->right);
        }
        else {
            pushAll(node->left);
        }

        return node->val;
    }
};

class Solution {
public:
    bool findTarget(TreeNode* root, int k) {
        if(!root) return false;

        BSTIterator l(root, false);
        BSTIterator r(root, true);

        int i = l.next();
        int j = r.next();

        while(i < j) {
            int sum = i + j;

            if(sum == k) return true;

            else if(sum < k) {
                i = l.next();
            }
            else {
                j = r.next();
            }
        }

        return false;
    }
};
