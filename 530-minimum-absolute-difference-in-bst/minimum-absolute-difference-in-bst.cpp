class Solution {
public:
    int prev = -1;
    int ans = INT_MAX;
    void traverse(TreeNode* root) {
        if (!root) return;
        traverse(root->left);
        if (prev != -1) {
            ans = min(ans, root->val - prev);
        }
        prev = root->val;
        traverse(root->right);
    }
    int getMinimumDifference(TreeNode* root) {
        traverse(root);
        return ans;
    }
};