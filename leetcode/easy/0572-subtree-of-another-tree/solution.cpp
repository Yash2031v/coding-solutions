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
    
    void travers(TreeNode* root,vector<string>&ans){
        if(root==NULL){
            ans.push_back("#");
            return;
        }
        ans.push_back(to_string(root->val));
        travers(root->left,ans);
        travers(root->right,ans);

    }
    bool isSame(TreeNode* a,TreeNode* b){
        vector<string>root;
        travers(a,root);
        vector<string>Sroot;
        travers(b,Sroot);
        int n=root.size();
        int m = Sroot.size();
        for(int i = 0; i <= n-m; i++) {
            int j = 0;

            while(j < m && root[i+j] == Sroot[j]) {
                j++;
            }
            if(j == m) return true;
        }

    return false;
}

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(subRoot == NULL) return true;
        if(root == NULL) return false;
        return isSame(root, subRoot) ||
           isSubtree(root->left, subRoot) ||
           isSubtree(root->right, subRoot);

    }
};