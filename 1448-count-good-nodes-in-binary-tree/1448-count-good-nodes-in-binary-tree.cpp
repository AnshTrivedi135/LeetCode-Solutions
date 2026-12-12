
class Solution {
public:
    int dfs(TreeNode* root, int maxval) {
        if (root == NULL) {
            return 0;
        }

        int count = 0;

        if (root->val >= maxval) {
            count = 1;
        }

        int newMax = max(maxval, root->val);

        count += dfs(root->left, newMax);
        count += dfs(root->right, newMax);

        return count;
    }

    int goodNodes(TreeNode* root) {
        return dfs(root, INT_MIN);
    }
};
