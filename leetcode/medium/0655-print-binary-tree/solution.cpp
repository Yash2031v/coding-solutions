class Solution {
public:
    int CalHeight(TreeNode* root) {
        if (root == nullptr) return 0;
        return 1 + max(CalHeight(root->left), CalHeight(root->right));
    }

    void fillMatrix(TreeNode* root, vector<vector<string>>& ans, int r, int left, int right) {
        if (root == nullptr) return;
        
        int mid = left + (right - left) / 2;
        ans[r][mid] = to_string(root->val);
        
        fillMatrix(root->left, ans, r + 1, left, mid - 1);
        fillMatrix(root->right, ans, r + 1, mid + 1, right);
    }

    vector<vector<string>> printTree(TreeNode* root) {
        int row = CalHeight(root);
        int col = (1 << row) - 1; // Equivalent to pow(2, row) - 1 without floating-point issues
        
        vector<vector<string>> ans(row, vector<string>(col, ""));
        fillMatrix(root, ans, 0, 0, col - 1);
        
        return ans;
    }
};
